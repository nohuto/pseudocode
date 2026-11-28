/*
 * XREFs of NtfsDeleteCcb @ 0x1C013BD1C
 * Callers:
 *     NtfsFsdClose @ 0x1C00CC660 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C013BBDC (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     TxfDeleteTxfFo @ 0x1C01330D0 (TxfDeleteTxfFo.c)
 */

void __fastcall NtfsDeleteCcb(__int64 a1, PVOID *a2)
{
  _QWORD *v2; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _WORD *v9; // rcx
  bool v10; // zf
  struct _NPAGED_LOOKASIDE_LIST *v11; // rcx
  _QWORD *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx

  v2 = *a2;
  if ( *(_WORD *)*a2 == 1800 )
  {
    v12 = (_QWORD *)v2[19];
    if ( v12 )
    {
      if ( (*((_DWORD *)v2 + 1) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v12);
      else
        ExFreePoolWithTag(v12, 0);
      *((_QWORD *)*a2 + 19) = 0LL;
      *((_DWORD *)*a2 + 1) &= ~0x1000000u;
    }
    v13 = (void *)*((_QWORD *)*a2 + 21);
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    v14 = *((_QWORD *)*a2 + 17);
    if ( v14 )
    {
      v15 = *(void **)(v14 + 96);
      if ( v15 != (void *)(v14 + 112) )
        ExFreePoolWithTag(v15, 0);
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
  v8 = *((_QWORD *)*a2 + 10);
  if ( v8 )
    TxfDeleteTxfFo(*(volatile signed __int32 **)(a1 + 280), v8);
  v9 = *a2;
  if ( *a2 == (PVOID)(a1 + 904) || v9 == (_WORD *)(a1 + 1032) )
  {
    *v9 = 0;
  }
  else
  {
    v10 = *v9 == 1800;
    *v9 = 0;
    if ( v10 )
      v11 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbLookasideList;
    else
      v11 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbDataLookasideList;
    ExFreeToNPagedLookasideList(v11, *a2);
  }
  *a2 = 0LL;
}
