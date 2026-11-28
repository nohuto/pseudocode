/*
 * XREFs of ?v_GetContextMenuModifier@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@PEFBU_ITEMID_CHILD@@@Z @ 0x180558E20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1805543A0 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetContextMenuModifier(
        CMenuSFToolbar *this,
        struct IContextMenu **a2,
        const struct _ITEMID_CHILD *a3)
{
  IUnknown *v4; // rcx
  HRESULT v6; // esi
  __int64 *v7; // rax
  __int64 v8; // rbx
  HWND HWNDForUIObject; // rax
  __int64 v10; // rdi
  struct IContextMenu *v12; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  const struct _ITEMID_CHILD *v15; // [rsp+58h] [rbp-18h] BYREF

  v15 = a3;
  v4 = (IUnknown *)*((_QWORD *)this + 52);
  if ( v4 )
    v4 += 5;
  v6 = IUnknown_QueryService(
         v4,
         (const GUID *const)&SID_SMenuBandContextMenuModifier,
         &GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
         &ppvOut);
  if ( !v6 )
  {
    v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_000214e8_0000_0000_c000_000000000046,
           &v14);
    if ( v6 >= 0 )
    {
      v7 = (__int64 *)*((_QWORD *)this + 27);
      v12 = 0LL;
      v8 = *v7;
      HWNDForUIObject = CMenuSFToolbar::GetHWNDForUIObject(this);
      v6 = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IContextMenu **))(v8 + 80))(
             *((_QWORD *)this + 27),
             HWNDForUIObject,
             1LL,
             &v15,
             &GUID_0000010e_0000_0000_c000_000000000046,
             0LL,
             &v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IContextMenu *, _QWORD))(*(_QWORD *)v14 + 24LL))(
               v14,
               0LL,
               v12,
               0LL);
        ((void (__fastcall *)(struct IContextMenu *))v12->lpVtbl->Release)(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, struct IContextMenu **))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               *a2,
               &v12);
        if ( v6 >= 0 )
        {
          v10 = (__int64)*a2;
          *a2 = v12;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}
