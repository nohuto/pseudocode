/*
 * XREFs of sub_18000DED4 @ 0x18000DED4
 * Callers:
 *     sub_18000BC94 @ 0x18000BC94 (sub_18000BC94.c)
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 *     sub_18000E014 @ 0x18000E014 (sub_18000E014.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 * Callees:
 *     sub_18000E050 @ 0x18000E050 (sub_18000E050.c)
 *     sub_1800104A0 @ 0x1800104A0 (sub_1800104A0.c)
 *     sub_1800104F0 @ 0x1800104F0 (sub_1800104F0.c)
 *     sub_1800539C0 @ 0x1800539C0 (sub_1800539C0.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

__int64 __fastcall sub_18000DED4(__int64 *a1, __int128 *a2)
{
  __int64 v4; // rbx
  _QWORD *i; // rsi
  int v6; // eax
  int v7; // edi
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // rdi
  __int128 v10; // [rsp+20h] [rbp-28h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  sub_1800BFE68(&SRWLock, a1 + 1);
  if ( *a1 )
  {
    v4 = *a1;
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 12));
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    v10 = *a2;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 12));
    for ( i = *(_QWORD **)(v4 + 16); i != *(_QWORD **)(v4 + 24); ++i )
    {
      v8 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL);
      if ( v8 == sub_18000E050 )
      {
        v6 = sub_18000E050(*i, v10, *((_QWORD *)&v10 + 1));
      }
      else if ( v8 == sub_1800104A0 )
      {
        v6 = sub_1800104A0(*i, v10, *((_QWORD *)&v10 + 1));
      }
      else if ( v8 == sub_1800104F0 )
      {
        v6 = sub_1800104F0(*i, v10, *((_QWORD *)&v10 + 1));
      }
      else if ( v8 == sub_1800539C0 )
      {
        v6 = sub_1800539C0(*i, v10, *((_QWORD *)&v10 + 1));
      }
      else
      {
        v6 = v8(*i, v10, *((_QWORD *)&v10 + 1));
      }
      v7 = v6;
      if ( v6 < 0 )
      {
        RoTransformError((unsigned int)v6, 0LL, 0LL);
        if ( v7 == -2147417848 || v7 == -2147023174 || v7 == -1996357631 )
          sub_1803D8D5C(a1, *i);
      }
    }
    sub_180097310(v4);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 12), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
  return 0LL;
}
