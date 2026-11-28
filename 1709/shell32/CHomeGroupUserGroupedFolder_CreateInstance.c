/*
 * XREFs of CHomeGroupUserGroupedFolder_CreateInstance @ 0x180401DC4
 * Callers:
 *     ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F63B0 (-_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHomeGroupUserGroupedFolder@@QEAA@XZ @ 0x1803FDF44 (--0CHomeGroupUserGroupedFolder@@QEAA@XZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x180400AF0 (-Release@CHomeGroupUserGroupedFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  CHomeGroupUserGroupedFolder *v4; // rax
  CHomeGroupUserGroupedFolder *v5; // rdi
  unsigned int v6; // ebx

  *a3 = 0LL;
  v4 = (CHomeGroupUserGroupedFolder *)operator new((DirectUI *)0x98, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
    v5 = CHomeGroupUserGroupedFolder::CHomeGroupUserGroupedFolder(v4);
  else
    v5 = 0LL;
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CHomeGroupUserGroupedFolder::QueryInterface'::`2'::qit,
           &GUID_000214ea_0000_0000_c000_000000000046,
           a3);
    CHomeGroupUserGroupedFolder::Release(v5);
  }
  return v6;
}
