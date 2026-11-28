/*
 * XREFs of ?s_GetNonFileSystemTargetPathFromLink@CPinToStartScreen@@CAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180599804
 * Callers:
 *     ?s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x1805998E8 (-s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLink.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinToStartScreen::s_GetNonFileSystemTargetPathFromLink(struct IShellLinkW *a1, char **a2)
{
  struct IShellLinkWVtbl *lpVtbl; // rax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  void *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-258h]
  __int64 v11; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR v13[264]; // [rsp+40h] [rbp-238h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  pv = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPVOID *))lpVtbl->GetIDList)(a1, &pv);
  if ( v4 >= 0 )
  {
    LODWORD(v11) = 0x40000000;
    v4 = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0x8000u, v13, 260, (unsigned int *)&v11);
    if ( v4 >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v13[v7] );
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v13, v7, v10, a2);
    }
  }
  v8 = pv;
  pv = 0LL;
  CoTaskMemFree(v8);
  return (unsigned int)v4;
}
