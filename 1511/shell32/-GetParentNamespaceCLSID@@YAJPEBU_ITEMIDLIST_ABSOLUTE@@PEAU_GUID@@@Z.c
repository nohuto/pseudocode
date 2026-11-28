/*
 * XREFs of ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x180240E54
 * Callers:
 *     IsIDListInNameSpace @ 0x1802137B8 (IsIDListInNameSpace.c)
 * Callees:
 *     GetNamespaceCLSIDFromIDList @ 0x18003A924 (GetNamespaceCLSIDFromIDList.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetParentNamespaceCLSID(const ITEMIDLIST *a1, struct _GUID *a2)
{
  int NamespaceCLSIDFromIDList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  pv = 0LL;
  *a2 = GUID_NULL;
  NamespaceCLSIDFromIDList = SHILCloneFirst(a1, (LPITEMIDLIST *)&pv);
  v4 = NamespaceCLSIDFromIDList;
  if ( NamespaceCLSIDFromIDList >= 0 )
  {
    NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList((const ITEMIDLIST *)pv, a2);
    v4 = NamespaceCLSIDFromIDList;
    if ( NamespaceCLSIDFromIDList >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 2965LL;
  }
  else
  {
    v5 = 2964LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\shell32\\util.cpp",
    (const char *)(unsigned int)NamespaceCLSIDFromIDList);
LABEL_7:
  CoTaskMemFree(pv);
  return v4;
}
