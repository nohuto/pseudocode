/*
 * XREFs of TxfDeleteTxfScb @ 0x1C01CBE4C
 * Callers:
 *     TxfDeleteTxfVscb @ 0x1C01CBF98 (TxfDeleteTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C01CC3DC (TxfDereferenceTxfScb.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C01CBBBC (TxfDeleteTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C01CF8E8 (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDeleteTxfScb(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 72);
  if ( v3 )
    *(_QWORD *)(v3 + 72) = v4;
  else
    *(_QWORD *)(v1 + 32) = v4;
  v5 = *(_QWORD *)(a1 + 72);
  if ( v5 )
    *(_QWORD *)(v5 + 80) = *(_QWORD *)(a1 + 80);
  if ( !*(_QWORD *)(v1 + 32) )
  {
    v6 = *(_WORD *)(v1 + 16);
    if ( v6 == 1 && (v7 = *(_QWORD *)(v1 + 48)) != 0 && (v8 = *(_QWORD **)(v7 + 32)) != 0LL )
    {
      *v8 = v13;
      v8[1] = v13;
      v9 = *(_QWORD *)(v1 + 48);
      v13[0] = v8;
      v13[1] = v8;
      *(_QWORD *)(v9 + 32) = 0LL;
      v10 = *(_QWORD *)(v1 + 40);
      ++*(_WORD *)(v1 + 16);
      TxfPostDeletedLinks(v10, v13);
      TxfDereferenceTxfFcb((PVOID)v1);
      v1 = 0LL;
    }
    else if ( !v6 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6248LL));
      if ( *(_WORD *)(v1 + 16) )
      {
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6248LL));
      }
      else
      {
        v1 = 0LL;
        TxfDeleteTxfFcb(*(char **)(a1 + 64));
      }
    }
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v1 )
    ExReleaseResourceLite(*(PERESOURCE *)(v1 + 136));
  v11 = *(void **)(a1 + 16);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( *(_DWORD *)(a1 + 4) == 128 )
  {
    v12 = *(void **)(a1 + 120);
    if ( v12 )
      ExFreePoolWithTag(v12, 0);
  }
  ExFreePoolWithTag((PVOID)a1, 0);
}
