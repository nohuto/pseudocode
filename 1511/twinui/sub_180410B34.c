/*
 * XREFs of sub_180410B34 @ 0x180410B34
 * Callers:
 *     sub_180418300 @ 0x180418300 (sub_180418300.c)
 * Callees:
 *     sub_18020AFD0 @ 0x18020AFD0 (sub_18020AFD0.c)
 *     sub_180410EB4 @ 0x180410EB4 (sub_180410EB4.c)
 */

__int64 __fastcall sub_180410B34(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int32 v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // zf
  signed __int32 v8; // eax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  signed __int32 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = a1[4];
  v10[0] = &v12;
  v10[1] = a1[1];
  v10[2] = a1[2];
  v3 = a1[3];
  v12 = v1;
  v4 = *(_DWORD *)(v1 + 64);
  v10[3] = v3;
  while ( 1 )
  {
    v5 = sub_18020AFD0((__int64)v10, v4, &v11);
    v6 = (unsigned int)v5;
    if ( v5 < 0 )
      break;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 64), v11, v4);
    v7 = v4 == v8;
    v4 = v8;
    if ( v7 )
      break;
    sub_180410EB4(v2, v6);
  }
  return (unsigned int)v6;
}
