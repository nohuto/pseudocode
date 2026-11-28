/*
 * XREFs of ?s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18059B644
 * Callers:
 *     ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059B758 (-s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 *     ?s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059BB54 (-s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetNonFileSystemTargetPathFromLink(struct IShellLinkW *a1, char **a2)
{
  struct IShellLinkWVtbl *lpVtbl; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  void *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-258h]
  __int64 v13; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR v15[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  pv = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPVOID *))lpVtbl->GetIDList)(a1, &pv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    LODWORD(v13) = 0x40000000;
    v4 = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0x8000u, v15, 260, (unsigned int *)&v13);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v15[v9] );
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v15, v9, v12, a2);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_11;
      }
      v6 = 62LL;
    }
    else
    {
      v6 = 61LL;
    }
  }
  else
  {
    v6 = 58LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  v10 = pv;
  pv = 0LL;
  CoTaskMemFree(v10);
  return v5;
}
