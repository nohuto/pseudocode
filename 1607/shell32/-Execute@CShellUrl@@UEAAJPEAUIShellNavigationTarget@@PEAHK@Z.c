/*
 * XREFs of ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x18018D860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x180143EF4 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18034EF44 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_18034EF44.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x18036A374 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  unsigned int v6; // esi
  struct IBindCtx *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  unsigned int v14; // esi
  struct IUnknown *v16; // r9
  int v17; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+24h] [rbp-44h] BYREF
  struct IUnknown *v19; // [rsp+28h] [rbp-40h] BYREF

  v6 = (a4 & 1) << 17;
  if ( !a2 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6)
    || !CShellUrl::_CanUseAdvParsing(this)
    || (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const struct _ITEMIDLIST_RELATIVE **)this + 6), v9, 671088640) )
  {
    goto LABEL_5;
  }
  if ( a3 )
    *a3 = 1;
  v16 = 0LL;
  v19 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v18 = 0;
    v17 = 64;
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
      &v19,
      &v18,
      &v17);
    v16 = v19;
  }
  v14 = CShellUrl::_PidlShellExec(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6), v6, v16);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v19);
  if ( v14 )
  {
LABEL_5:
    if ( a3 )
      *a3 = 0;
    v10 = *((_QWORD *)this + 6);
    v11 = *((_DWORD *)this + 26) | 0x10u;
    v12 = *(_QWORD *)a2;
    if ( v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, __int64, __int64))(v12 + 64))(
                             a2,
                             v10,
                             v11);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, __int64))(v12 + 56))(
                             a2,
                             *((_QWORD *)this + 2),
                             v11);
  }
  return v14;
}
