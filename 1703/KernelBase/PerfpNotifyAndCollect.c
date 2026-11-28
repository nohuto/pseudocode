/*
 * XREFs of PerfpNotifyAndCollect @ 0x1800D3148
 * Callers:
 *     PerfpNotificationCallback @ 0x1800D3050 (PerfpNotificationCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     StmAllocateFlat @ 0x1800D1B30 (StmAllocateFlat.c)
 *     StmInitialize @ 0x1800D1C90 (StmInitialize.c)
 *     StmpFreeChunks @ 0x1800D1F14 (StmpFreeChunks.c)
 *     PerfpAddQueryItemToStream @ 0x1800D2464 (PerfpAddQueryItemToStream.c)
 *     PerfpFreeQuery @ 0x1800D2D3C (PerfpFreeQuery.c)
 *     PerfpGetOrCreateQuery @ 0x1800D2DE4 (PerfpGetOrCreateQuery.c)
 *     PerfpReplyNotification @ 0x1800D34B0 (PerfpReplyNotification.c)
 *     Template_jqzq @ 0x1800D3A20 (Template_jqzq.c)
 *     Template_jx @ 0x1800D3AD8 (Template_jx.c)
 *     Template_q @ 0x1800D3B48 (Template_q.c)
 */

__int64 __fastcall PerfpNotifyAndCollect(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  __int64 v3; // rsi
  _RTL_SRWLOCK *v4; // r13
  int v6; // ebx
  ULONG v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rbx
  ULONG ItemToStream; // edi
  ULONG v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  int v16; // ecx
  _QWORD *i; // r14
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD v27[15]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 176);
  v4 = (_RTL_SRWLOCK *)(a1 + 128);
  v6 = a3;
  v28 = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  v8 = PerfpGetOrCreateQuery(&v28, a1, a2, v6);
  v11 = v28;
  ItemToStream = v8;
  if ( !v8 )
  {
    if ( !*(_QWORD *)(v3 + 56) )
      goto LABEL_8;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      Template_jqzq(v10, v9, *(_QWORD *)(a1 + 176) + 16, 5, *(_QWORD *)(v28 + 16), *(_DWORD *)(v28 + 24));
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v3 + 56))(
            5LL,
            *(_QWORD *)(v11 + 16),
            *(unsigned int *)(v11 + 24));
    ItemToStream = v13;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      Template_q(v14, &PostCallback, v13);
    if ( !ItemToStream )
    {
LABEL_8:
      StmInitialize(v27, 0x1000u, *(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 40), *(BOOL (__stdcall **)(LPWCH))(v3 + 48));
      ItemToStream = 0;
      for ( i = *(_QWORD **)(v11 + 40); i != (_QWORD *)(v11 + 40); i = (_QWORD *)*i )
      {
        ItemToStream = PerfpAddQueryItemToStream((__int64)v27, (__int64)i);
        if ( ItemToStream )
          break;
      }
      if ( *(_QWORD *)(v3 + 56) )
      {
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          Template_jqzq(v16, v15, v3 + 16, 6, *(_QWORD *)(v11 + 16), *(_DWORD *)(v11 + 24));
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v3 + 56))(
                6LL,
                *(_QWORD *)(v11 + 16),
                *(unsigned int *)(v11 + 24));
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          Template_q(v19, &PostCallback, v18);
      }
      if ( ItemToStream )
      {
        StmpFreeChunks((__int64)v27);
      }
      else
      {
        v20 = StmAllocateFlat(&v29, (__int64)v27);
        StmpFreeChunks((__int64)v27);
        if ( v20 )
        {
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 8) != 0 )
            Template_jx(v22, v21, v3 + 16, *a2);
          ItemToStream = PerfpReplyNotification(a1, 0LL, v20, v29);
          (*(void (__fastcall **)(__int64, _QWORD))(v3 + 40))(v20, *(_QWORD *)(v3 + 48));
        }
        else
        {
          ItemToStream = 14;
        }
      }
    }
  }
  if ( v11 )
  {
    v23 = *(_DWORD *)(a1 + 152);
    if ( v23 > 0x14 || !*(_DWORD *)(v11 + 36) && !*(_DWORD *)(v11 + 32) )
    {
      *(_DWORD *)(a1 + 152) = v23 - 1;
      v24 = *(_QWORD *)v11;
      v25 = *(_QWORD **)(v11 + 8);
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || *v25 != v11 )
        __fastfail(3u);
      *v25 = v24;
      *(_QWORD *)(v24 + 8) = v25;
      PerfpFreeQuery(v3, v11);
    }
  }
  RtlReleaseSRWLockExclusive(v4);
  return ItemToStream;
}
