/*
 * XREFs of ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802ED5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x180134FC0 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802ED304 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802ED304.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802EE394 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  unsigned int v6; // esi
  struct IBindCtx *v10; // r8
  const ITEMIDLIST *v11; // rdx
  struct IUnknown *v12; // r9
  unsigned int v13; // esi
  unsigned int v14; // esi
  __int64 v15; // rax
  BOOL v17; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+34h] [rbp-44h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-40h] BYREF

  v6 = (a4 & 1) << 17;
  if ( !a2 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6) )
    goto LABEL_11;
  if ( !CShellUrl::_CanUseAdvParsing(this) )
    goto LABEL_11;
  v11 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
  v17 = 0;
  _GetAttributesFromFolderAndIDList(0LL, v11, v10, 671088640, (unsigned int *)&v17);
  if ( v17 )
    goto LABEL_11;
  if ( a3 )
    *a3 = 1;
  v12 = 0LL;
  v19 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v18 = 0;
    v17 = 64;
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
      (CSafeServiceSite **)&v19,
      &v18,
      &v17);
    v12 = v19;
  }
  v13 = CShellUrl::_PidlShellExec(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6), v6, v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v19);
  if ( v13 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    v14 = *((_DWORD *)this + 26) | 0x10;
    v15 = *(_QWORD *)a2;
    if ( *((_QWORD *)this + 6) )
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, _QWORD))(v15 + 64))(
                             a2,
                             *((_QWORD *)this + 6),
                             v14);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, _QWORD))(v15 + 56))(
                             a2,
                             *((_QWORD *)this + 2),
                             v14);
  }
  return v13;
}
