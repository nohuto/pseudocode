/*
 * XREFs of ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802D2BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1800D5DD8 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802B64E0 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802B64E0.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802D3ECC (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  unsigned int v6; // esi
  struct IBindCtx *v10; // r8
  const ITEMIDLIST *v11; // rdx
  struct IUnknown *v12; // r9
  unsigned int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned int v18; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+34h] [rbp-44h] BYREF
  struct IUnknown *v20; // [rsp+38h] [rbp-40h] BYREF

  v6 = (a4 & 1) << 17;
  if ( !a2 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6) )
    goto LABEL_11;
  if ( !CShellUrl::_CanUseAdvParsing(this) )
    goto LABEL_11;
  v11 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
  v18 = 0;
  _GetAttributesFromFolderAndIDList(0LL, v11, v10, 671088640, &v18);
  if ( v18 )
    goto LABEL_11;
  if ( a3 )
    *a3 = 1;
  v12 = 0LL;
  v20 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v19 = 0;
    v18 = 64;
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
      (CSafeServiceSite **)&v20,
      &v19,
      (int *)&v18);
    v12 = v20;
  }
  v13 = CShellUrl::_PidlShellExec(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6), v6, v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v20);
  if ( v13 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    v14 = *((_QWORD *)this + 6);
    v15 = *((_DWORD *)this + 26) | 0x10u;
    v16 = *(_QWORD *)a2;
    if ( v14 )
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, __int64, __int64))(v16 + 64))(
                             a2,
                             v14,
                             v15);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, __int64))(v16 + 56))(
                             a2,
                             *((_QWORD *)this + 2),
                             v15);
  }
  return v13;
}
