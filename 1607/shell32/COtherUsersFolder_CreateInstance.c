/*
 * XREFs of COtherUsersFolder_CreateInstance @ 0x18009DDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0COtherUsersFolder@@QEAA@XZ @ 0x18009E02C (--0COtherUsersFolder@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x1802586D0 (--_GCOtherUsersFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COtherUsersFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  COtherUsersFolder *v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (COtherUsersFolder *)operator new(0x90uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = (volatile signed __int32 *)COtherUsersFolder::COtherUsersFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch((void *)v7, &`COtherUsersFolder::QueryInterface'::`2'::qit, a2, a3);
    if ( _InterlockedExchangeAdd(v7 + 32, 0xFFFFFFFF) == 1 )
      COtherUsersFolder::`scalar deleting destructor'((COtherUsersFolder *)v7, 1u);
  }
  return v5;
}
