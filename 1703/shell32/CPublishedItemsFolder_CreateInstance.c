/*
 * XREFs of CPublishedItemsFolder_CreateInstance @ 0x1802DBA90
 * Callers:
 *     ?_CreateFolderForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041B0C0 (-_CreateFolderForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPublishedItemsFolder@@QEAA@XZ @ 0x1802D70A0 (--0CPublishedItemsFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CPublishedItemsFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CPublishedItemsFolder *v6; // rax
  CPublishedItemsFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CPublishedItemsFolder *)DirectUI::HAllocAndZero((DirectUI *)0xF0);
  if ( v6 )
    v7 = CPublishedItemsFolder::CPublishedItemsFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v7 + 3))(*((_QWORD *)v7 + 3), a2, a3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 3) + 16LL))(*((_QWORD *)v7 + 3));
  }
  return v5;
}
