/*
 * XREFs of TxfDeleteTxfScb @ 0x1C013550C
 * Callers:
 *     TxfDeleteTxfVscb @ 0x1C013326C (TxfDeleteTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C01354B4 (TxfDereferenceTxfScb.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C0133EE4 (TxfDeleteTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C0135F34 (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDeleteTxfScb(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int16 v6; // cx
  __int64 v7; // rax
  _QWORD *v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v13; // [rsp+28h] [rbp-10h]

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
      v13 = &v12;
      v12 = &v12;
      *v8 = &v12;
      v8[1] = &v12;
      if ( v12 != &v12 )
        __fastfail(3u);
      v12 = v8;
      v13 = (_QWORD **)v8;
      *(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL) = 0LL;
      v11 = *(_QWORD *)(v1 + 40);
      ++*(_WORD *)(v1 + 16);
      TxfPostDeletedLinks(v11, &v12);
      TxfDereferenceTxfFcb((PERESOURCE *)v1, 1);
      v1 = 0LL;
    }
    else if ( !v6 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6240LL));
      if ( *(_WORD *)(v1 + 16) )
      {
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6240LL));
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
  v9 = *(void **)(a1 + 16);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  if ( *(_DWORD *)(a1 + 4) == 128 )
  {
    v10 = *(void **)(a1 + 120);
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
  }
  ExFreePoolWithTag((PVOID)a1, 0);
}
