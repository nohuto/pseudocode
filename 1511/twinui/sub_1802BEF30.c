/*
 * XREFs of sub_1802BEF30 @ 0x1802BEF30
 * Callers:
 *     sub_18020D230 @ 0x18020D230 (sub_18020D230.c)
 *     sub_18026F830 @ 0x18026F830 (sub_18026F830.c)
 * Callees:
 *     sub_18020AFD0 @ 0x18020AFD0 (sub_18020AFD0.c)
 *     sub_180410BBC @ 0x180410BBC (sub_180410BBC.c)
 */

__int64 __fastcall sub_1802BEF30(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int32 v4; // edi
  int v5; // edx
  bool v6; // zf
  signed __int32 v7; // eax
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  signed __int32 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = a1[4];
  v9[0] = &v11;
  v9[1] = a1[1];
  v9[2] = a1[2];
  v3 = a1[3];
  v11 = v1;
  v4 = *(_DWORD *)(v1 + 64);
  v9[3] = v3;
  while ( 1 )
  {
    v5 = sub_18020AFD0((__int64)v9, v4, &v10);
    if ( v5 < 0 )
      break;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 64), v10, v4);
    v6 = v4 == v7;
    v4 = v7;
    if ( v6 )
      break;
    sub_180410BBC(v2);
  }
  return (unsigned int)v5;
}
