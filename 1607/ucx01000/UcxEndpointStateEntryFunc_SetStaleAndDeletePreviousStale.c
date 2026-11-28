/*
 * XREFs of UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x1C00138E0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0012300 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bp
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // al
  _QWORD *v6; // rdx
  __int64 v7; // r9
  _QWORD *v8; // r8
  KIRQL v9; // al
  _QWORD *v10; // r8
  KIRQL v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // edi
  _QWORD *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  __int64 v24; // rcx

  v1 = *(_QWORD *)(a1 + 72);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 393) )
  {
    v4 = (KSPIN_LOCK *)(v1 + 128);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v6 = (_QWORD *)(a1 + 256);
    v7 = *(_QWORD *)(a1 + 256);
    v8 = *(_QWORD **)(a1 + 264);
    if ( *(_QWORD *)(v7 + 8) != a1 + 256 || (_QWORD *)*v8 != v6 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    *(_QWORD *)(a1 + 264) = 0LL;
    *v6 = 0LL;
    KeReleaseSpinLock(v4, v5);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 400LL));
  v10 = (_QWORD *)(*(_QWORD *)(a1 + 72) + 96LL);
  v11 = v9;
  v12 = *v10 - 176LL;
  v13 = *(_QWORD *)*v10 - 176LL;
  if ( v10 != (_QWORD *)*v10 )
  {
    while ( *(_BYTE *)(v12 + 734) != *(_BYTE *)(a1 + 734) )
    {
      v14 = (_QWORD *)(v13 + 176);
      v12 = v13;
      v13 = *(_QWORD *)(v13 + 176) - 176LL;
      if ( v10 == v14 )
        goto LABEL_8;
    }
    v20 = (_QWORD *)(v12 + 176);
    v2 = 1;
    v21 = *(_QWORD *)(v12 + 176);
    v22 = *(_QWORD **)(v12 + 184);
    if ( *(_QWORD *)(v21 + 8) != v12 + 176 || (_QWORD *)*v22 != v20 )
      __fastfail(3u);
    *v22 = v21;
    *(_QWORD *)(v21 + 8) = v22;
    *(_QWORD *)(v12 + 184) = 0LL;
    *v20 = 0LL;
  }
LABEL_8:
  --*(_DWORD *)(*(_QWORD *)(a1 + 64) + 412LL);
  v15 = (_QWORD *)(a1 + 176);
  v16 = *(_QWORD *)(a1 + 176);
  v17 = *(_QWORD **)(a1 + 184);
  if ( *(_QWORD *)(v16 + 8) != a1 + 176 || (_QWORD *)*v17 != v15 )
    __fastfail(3u);
  *v17 = v16;
  *(_QWORD *)(v16 + 8) = v17;
  v18 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( *(_BYTE *)(v18 + 394) )
  {
    v19 = -337444494;
  }
  else
  {
    v23 = *(_QWORD **)(v18 + 104);
    v24 = v18 + 96;
    if ( *v23 != v24 )
      __fastfail(3u);
    *v15 = v24;
    v19 = -337444670;
    *(_QWORD *)(a1 + 184) = v23;
    *v23 = v15;
    *(_QWORD *)(v24 + 8) = v15;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 400LL), v11);
  if ( v2 )
    StateMachineEngine_EventAdd((_QWORD *)(v12 + 272), 0xEBE30061);
  return v19;
}
