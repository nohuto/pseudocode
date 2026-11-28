/*
 * XREFs of ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044588
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804A8F1C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x1800449D0 (-EnableAlphaShadow@CDefView@@UEAAJH@Z.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x180084DB0 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D30 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_EnableTransparentView(CDesktopBrowser *this, unsigned __int8 a2)
{
  int (*v4)(CDefView *__hidden, const struct _GUID *, void **); // rsi
  int Interface; // eax
  int v6; // esi
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rsi
  int v9; // eax
  int (*v10)(CDefView *__hidden, int); // rdi
  int v11; // eax
  CDefView *v13; // [rsp+20h] [rbp-38h] BYREF
  CDefView *v14; // [rsp+28h] [rbp-30h] BYREF

  v13 = 0LL;
  v4 = (int (*)(CDefView *__hidden, const struct _GUID *, void **))***((_QWORD ***)this + 20);
  if ( v4 == CDefView::QueryInterface )
    Interface = CDefView::QueryInterface(
                  *((CDefView **)this + 20),
                  &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
                  (void **)&v13);
  else
    Interface = ((__int64 (__fastcall *)(_QWORD, GUID *, CDefView **))v4)(
                  *((_QWORD *)this + 20),
                  &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
                  &v13);
  v6 = Interface;
  if ( Interface >= 0 )
  {
    v7 = a2 && *((_BYTE *)this + 1016) ? 0 : -1;
    v8 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v13 + 32LL);
    v9 = v8 == CDefView::SetColor ? CDefView::SetColor(v13, VPCF_BACKGROUND, v7) : v8(v13, VPCF_BACKGROUND, v7);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      v6 = (**(__int64 (__fastcall ***)(CDefView *, GUID *, CDefView **))v13)(
             v13,
             &GUID_bdf9b7bc_4335_4bca_a217_cf88b05684f6,
             &v14);
      if ( v6 >= 0 )
      {
        v10 = *(int (**)(CDefView *__hidden, int))(*(_QWORD *)v14 + 24LL);
        if ( v10 == CDefView::EnableAlphaShadow )
          v11 = CDefView::EnableAlphaShadow(v14, a2);
        else
          v11 = ((__int64 (__fastcall *)(CDefView *, _QWORD))v10)(v14, a2);
        v6 = v11;
      }
      if ( v14 )
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return (unsigned int)v6;
}
