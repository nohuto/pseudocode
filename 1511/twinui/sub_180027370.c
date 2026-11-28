/*
 * XREFs of sub_180027370 @ 0x180027370
 * Callers:
 *     sub_180005330 @ 0x180005330 (sub_180005330.c)
 *     sub_18000BDF0 @ 0x18000BDF0 (sub_18000BDF0.c)
 *     sub_180046F80 @ 0x180046F80 (sub_180046F80.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180027860 @ 0x180027860 (sub_180027860.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180027370(__int64 a1, int a2)
{
  unsigned __int64 v4; // r15
  __int64 v5; // rbx
  unsigned __int64 i; // r14
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64); // rsi
  __int64 v11; // r8
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64); // rdi
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  sub_1800BFE68(&SRWLock, a1 + 128);
  v4 = *(_QWORD *)(a1 + 152);
  v5 = 0LL;
  for ( i = 0LL; i < v4; ++i )
  {
    if ( v5 )
      break;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 144) + 8 * i) + 40LL))(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * i)) == a2 )
    {
      v7 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v7 + 8 * i) )
      {
        v5 = *(_QWORD *)(v7 + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      }
      if ( i < *(_QWORD *)(a1 + 152) )
      {
        v8 = *(_QWORD *)(a1 + 144);
        v9 = *(_QWORD *)(v8 + 8 * i);
        if ( v9 )
        {
          *(_QWORD *)(v8 + 8 * i) = 0LL;
          v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL);
          if ( (char *)v10 == (char *)sub_180027860 )
            sub_180027860(v9);
          else
            v10(v9);
        }
        v11 = *(_QWORD *)(a1 + 152);
        if ( i != v11 - 1 )
          memmove(
            (void *)(*(_QWORD *)(a1 + 144) + 8 * i),
            (const void *)(*(_QWORD *)(a1 + 144) + 8 * i + 8),
            8 * (v11 - i) - 8);
        --*(_QWORD *)(a1 + 152);
      }
    }
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) == *(_DWORD *)(a1 + 184) )
  {
    v12 = *(_QWORD *)(a1 + 176);
    if ( *(_DWORD *)(a1 + 184) || !(unsigned int)sub_1800C113C(*(_QWORD *)(a1 + 176), *(_QWORD *)(a1 + 176)) )
    {
      *(_DWORD *)(a1 + 184) = 0;
      if ( *(_QWORD *)(a1 + 176) != v12 )
      {
        v15 = v12;
        sub_180007414(&v15);
        v15 = *(_QWORD *)(a1 + 176);
        *(_QWORD *)(a1 + 176) = v12;
        sub_180008184(&v15);
      }
      sub_1800BF970(a1 - 88);
    }
  }
  v13 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
  if ( (char *)v13 == (char *)sub_180027860 )
    sub_180027860(v5);
  else
    v13(v5);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
