/*
 * XREFs of ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1801E3330
 * Callers:
 *     IsIDListInNameSpace @ 0x18017FB4C (IsIDListInNameSpace.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18007B330 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     GetNamespaceCLSIDFromIDList @ 0x1801EAE74 (GetNamespaceCLSIDFromIDList.c)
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
  NamespaceCLSIDFromIDList = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)&pv);
  v4 = NamespaceCLSIDFromIDList;
  if ( NamespaceCLSIDFromIDList >= 0 )
  {
    NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(pv, a2);
    v4 = NamespaceCLSIDFromIDList;
    if ( NamespaceCLSIDFromIDList >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 2831LL;
  }
  else
  {
    v5 = 2830LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
    (const char *)(unsigned int)NamespaceCLSIDFromIDList);
LABEL_7:
  CoTaskMemFree(pv);
  return v4;
}
