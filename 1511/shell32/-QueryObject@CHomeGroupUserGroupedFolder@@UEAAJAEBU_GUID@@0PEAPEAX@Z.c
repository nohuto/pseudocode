/*
 * XREFs of ?QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180211F40
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x18045F0E8 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::QueryObject(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v10; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - OID_AutoExpandInNSC;
  if ( *(_QWORD *)&a2->Data1 == OID_AutoExpandInNSC )
    v6 = *(_QWORD *)a2->Data4 + 0x734444C2671CDA47LL;
  if ( !v6 && *((_DWORD *)this + 16) == 1 )
    return 2147500037LL;
  v10 = *(_QWORD *)&a2->Data1 - OID_ListDescription;
  if ( *(_QWORD *)&a2->Data1 == OID_ListDescription )
    v10 = *(_QWORD *)a2->Data4 + 0x7DA35B7BF0CCEF41LL;
  if ( !v10 )
    return 2147500033LL;
  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return IUnknown_QueryObject(*((CDefView **)this + 7), a2, a3, a4);
  return result;
}
