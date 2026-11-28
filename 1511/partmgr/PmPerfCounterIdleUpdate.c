/*
 * XREFs of PmPerfCounterIdleUpdate @ 0x1C0002B50
 * Callers:
 *     PmWmiCounterIoStart @ 0x1C0002A40 (PmWmiCounterIoStart.c)
 *     PmWmiCounterIoComplete @ 0x1C0002A90 (PmWmiCounterIoComplete.c)
 *     PmWmiCounterQuery @ 0x1C0013D00 (PmWmiCounterQuery.c)
 *     PmPerfCounterQuery @ 0x1C0013FB0 (PmPerfCounterQuery.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPerfCounterIdleUpdate(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rdx

  v7 = __PAIR64__(a4 != 0, 1);
  if ( a5 )
  {
    v7 = -__SPAIR64__(a4 != 0, 1);
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_QWORD *)(a1 + 80) = a2;
    if ( a4 && *(_DWORD *)(a1 + 68) == 1 )
      *(_QWORD *)(a1 + 88) = a2;
  }
  v8 = v7 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), v7);
  if ( a5 || (_DWORD)v8 != 1 )
    return 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
  if ( !v9 )
    goto LABEL_21;
  v10 = a2;
  v11 = *(_QWORD *)(a1 + 80);
  if ( a2 > v11 )
  {
    *(_QWORD *)(v9 + 40) += a2 - v11;
    v10 = a2;
  }
  if ( a4 )
  {
    if ( HIDWORD(v8) == 1 )
    {
      v14 = *(_QWORD *)(a1 + 88);
      if ( v10 > v14 )
      {
        *(_QWORD *)(v9 + 104) += v10 - v14;
LABEL_21:
        v10 = a2;
      }
    }
  }
  v12 = *(_QWORD *)(a1 + 80);
  if ( v10 <= v12 )
    return 0LL;
  result = v10 - v12;
  if ( a3 > 0 )
    return 10000000 * result / a3;
  return result;
}
