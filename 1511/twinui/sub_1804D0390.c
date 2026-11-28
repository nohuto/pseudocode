/*
 * XREFs of sub_1804D0390 @ 0x1804D0390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1804D0390(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r14
  _QWORD *v8; // rdx
  __int64 v9; // rax
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  sub_1800C6098(a1 + 64, (__int64)&v11);
  v5 = 0LL;
  while ( v5 < *(_QWORD *)(a1 + 144) )
  {
    if ( v4 < 0 )
      break;
    v6 = a2[1];
    v4 = 0;
    v7 = *(_QWORD *)(a1 + 136);
    if ( v6 == a2[3] )
    {
      v4 = sub_18051ECDC(a2, v6 + 1);
      if ( v4 < 0 )
        continue;
    }
    v8 = (_QWORD *)(*a2 + 8 * a2[1]++);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v7 + 8 * v5);
      *v8 = v9;
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 5296));
    }
    ++v5;
  }
  sub_18014542C(&v11);
  return (unsigned int)v4;
}
