/*
 * XREFs of PmPerfCounterIdleUpdate @ 0x1C0002830
 * Callers:
 *     PmWmiCounterIoComplete @ 0x1C0002770 (PmWmiCounterIoComplete.c)
 *     PmPerfCounterQuery @ 0x1C00162F0 (PmPerfCounterQuery.c)
 *     PmQueryWmiDataBlock @ 0x1C0016430 (PmQueryWmiDataBlock.c)
 *     PmWmiCounterQuery @ 0x1C00166A0 (PmWmiCounterQuery.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPerfCounterIdleUpdate(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx

  v5 = __PAIR64__(a3 != 0, 1);
  if ( a4 )
  {
    v5 = -__SPAIR64__(a3 != 0, 1);
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_QWORD *)(a1 + 80) = a2;
    if ( a3 && *(_DWORD *)(a1 + 68) == 1 )
      *(_QWORD *)(a1 + 88) = a2;
  }
  v6 = v5 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), v5);
  if ( a4 || (_DWORD)v6 != 1 && (!a3 || HIDWORD(v6) != 1) )
    return 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
  if ( !v8 )
    goto LABEL_24;
  v9 = a2;
  if ( (_DWORD)v6 == 1 )
  {
    v10 = *(_QWORD *)(a1 + 80);
    if ( a2 > v10 )
    {
      *(_QWORD *)(v8 + 40) += a2 - v10;
      v9 = a2;
    }
  }
  if ( a3 )
  {
    if ( HIDWORD(v6) == 1 )
    {
      v12 = *(_QWORD *)(a1 + 88);
      if ( v9 > v12 )
      {
        *(_QWORD *)(v8 + 104) += v9 - v12;
LABEL_24:
        v9 = a2;
      }
    }
  }
  if ( (_DWORD)v6 != 1 )
    return 0LL;
  v11 = *(_QWORD *)(a1 + 80);
  if ( v9 <= v11 )
    return 0LL;
  return v9 - v11;
}
