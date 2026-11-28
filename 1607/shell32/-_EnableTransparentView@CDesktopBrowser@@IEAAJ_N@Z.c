/*
 * XREFs of ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EAB0
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EF88 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804B082C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x18001F5A0 (-EnableAlphaShadow@CDefView@@UEAAJH@Z.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1800B4B60 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_EnableTransparentView(CDesktopBrowser *this, unsigned __int8 a2)
{
  CDefView *v4; // rcx
  int (*v5)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  int v7; // ebx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(CDefView *__hidden, int); // rax
  int v12; // eax
  CDefView *v14; // [rsp+20h] [rbp-28h] BYREF
  CDefView *v15; // [rsp+28h] [rbp-20h] BYREF

  v14 = 0LL;
  v4 = (CDefView *)*((_QWORD *)this + 20);
  v5 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v4;
  if ( v5 == CDefView::QueryInterface )
    Interface = CDefView::QueryInterface(v4, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, (void **)&v14);
  else
    Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v5)(
                  v4,
                  &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
                  &v14);
  v7 = Interface;
  if ( Interface >= 0 )
  {
    v8 = a2 && *((_BYTE *)this + 1020) ? 0LL : 0xFFFFFFFFLL;
    v9 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v14 + 32LL);
    v10 = v9 == CDefView::SetColor ? CDefView::SetColor(v14, VPCF_BACKGROUND, v8) : v9(v14, VPCF_BACKGROUND, v8);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      v7 = (**(__int64 (__fastcall ***)(CDefView *, GUID *, CDefView **))v14)(
             v14,
             &GUID_bdf9b7bc_4335_4bca_a217_cf88b05684f6,
             &v15);
      if ( v7 >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(CDefView *__hidden, int))(*(_QWORD *)v15 + 24LL);
        if ( v11 == CDefView::EnableAlphaShadow )
          v12 = CDefView::EnableAlphaShadow(v15, a2);
        else
          v12 = v11(v15, a2);
        v7 = v12;
      }
      if ( v15 )
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  return (unsigned int)v7;
}
