/*
 * XREFs of ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18013A950
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18009CEF4 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x18013A818 (-_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_InitRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v4; // r15d
  UINT v5; // r8d
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h] BYREF
  int v9; // [rsp+34h] [rbp-2Ch] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-28h] BYREF
  CCommandModuleInner *v11; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-18h] BYREF

  v12 = 0;
  v11 = this;
  DirectUI::Element::StartDefer(this, &v12);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
  v4 = 1;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) < 0 )
    goto LABEL_29;
  if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v9) >= 0
    && !v9
    && (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
         ppvOut,
         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
         &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v10) >= 0
      && (v10[0] & 2) != 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 32LL))(v7, &v8) >= 0 )
    {
      if ( v8 == *((_DWORD *)this + 88) )
        v4 = 0;
      else
        *((_DWORD *)this + 88) = v8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v4 )
  {
LABEL_29:
    if ( !a2 )
      goto LABEL_23;
    if ( !*((_DWORD *)this + 89) )
    {
      PostMessageW(*((HWND *)this + 32), 0x113u, 1uLL, 0LL);
      goto LABEL_15;
    }
    v5 = 20;
    if ( *((_DWORD *)this + 90) )
LABEL_23:
      v5 = 100;
    SetTimer(*((HWND *)this + 32), 1uLL, v5, 0LL);
LABEL_15:
    if ( !*((_DWORD *)this + 89) )
    {
      *((_DWORD *)this + 89) = 1;
      CCommandModuleInner::_StartRefreshEvent((IUnknown **)this);
    }
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 89) && a2 && !*((_DWORD *)this + 90) )
    SetTimer(*((HWND *)this + 32), 1uLL, 0, 0LL);
LABEL_17:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
}
