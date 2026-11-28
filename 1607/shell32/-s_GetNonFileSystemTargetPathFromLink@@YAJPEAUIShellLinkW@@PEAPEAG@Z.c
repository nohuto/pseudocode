/*
 * XREFs of ?s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18056B758
 * Callers:
 *     ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18056B864 (-s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 *     ?s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18056BC30 (-s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  unsigned int *v12; // [rsp+20h] [rbp-248h]
  unsigned int v13; // [rsp+30h] [rbp-238h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v15[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  pv = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPVOID *))lpVtbl->GetIDList)(a1, &pv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0x40000000;
    v4 = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0x8000u, v15, 0x104u, &v13);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v15[v9] );
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v15, v9, (__int64)v12, a2);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_11;
      }
      v6 = 58LL;
    }
    else
    {
      v6 = 57LL;
    }
  }
  else
  {
    v6 = 54LL;
  }
  wil::details::in1diag3::Return_Hr(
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
