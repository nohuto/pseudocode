/*
 * XREFs of NtfsDeleteCcb @ 0x1C010DD2C
 * Callers:
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C010DBE8 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     TxfDeleteTxfFo @ 0x1C014B980 (TxfDeleteTxfFo.c)
 */

void __fastcall NtfsDeleteCcb(__int64 a1, PVOID *a2)
{
  _QWORD *v2; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _WORD *v8; // rcx
  bool v9; // zf
  struct _NPAGED_LOOKASIDE_LIST *v10; // rcx
  _QWORD *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx

  v2 = *a2;
  if ( *(_WORD *)*a2 == 1800 )
  {
    v11 = (_QWORD *)v2[19];
    if ( v11 )
    {
      if ( (*((_DWORD *)v2 + 1) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v11);
      else
        ExFreePoolWithTag(v11, 0);
      *((_QWORD *)*a2 + 19) = 0LL;
      _InterlockedAnd((volatile signed __int32 *)*a2 + 1, 0xFEFFFFFF);
    }
    v12 = (void *)*((_QWORD *)*a2 + 21);
    if ( v12 )
      ExFreePoolWithTag(v12, 0);
    v13 = *((_QWORD *)*a2 + 17);
    if ( v13 )
    {
      v14 = *(void **)(v13 + 96);
      if ( v14 != (void *)(v13 + 112) )
        ExFreePoolWithTag(v14, 0);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *((PVOID *)*a2 + 17));
    }
  }
  if ( (*((_DWORD *)*a2 + 1) & 0x4000) != 0 )
    ExFreePoolWithTag(*((PVOID *)*a2 + 3), 0);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  v5 = (__int64)*a2 + 40;
  v6 = *(_QWORD *)v5;
  v7 = (_QWORD *)*((_QWORD *)*a2 + 6);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || *v7 != v5 )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *((_QWORD *)*a2 + 6) = 2989LL;
  *((_QWORD *)*a2 + 5) = 2989LL;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  if ( *((_QWORD *)*a2 + 10) )
    TxfDeleteTxfFo(*(_QWORD *)(a1 + 288));
  v8 = *a2;
  if ( *a2 == (PVOID)(a1 + 904) || v8 == (_WORD *)(a1 + 1032) )
  {
    *v8 = 0;
  }
  else
  {
    v9 = *v8 == 1800;
    *v8 = 0;
    if ( v9 )
      v10 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbLookasideList;
    else
      v10 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbDataLookasideList;
    ExFreeToNPagedLookasideList(v10, *a2);
  }
  *a2 = 0LL;
}
