/*
 * XREFs of sub_18012E8D8 @ 0x18012E8D8
 * Callers:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_1803EF6F0 @ 0x1803EF6F0 (sub_1803EF6F0.c)
 *     sub_1803EF7A0 @ 0x1803EF7A0 (sub_1803EF7A0.c)
 *     sub_1803EF9B0 @ 0x1803EF9B0 (sub_1803EF9B0.c)
 * Callees:
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_18012E8D8(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  volatile signed __int32 *v13; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a1 + 32) != v4 )
  {
    v13 = *(volatile signed __int32 **)(a2 + 32);
    sub_1800902D8(&v13);
    v13 = *(volatile signed __int32 **)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v4;
    sub_1800905C0(&v13, v10, v11, v12);
  }
  v5 = *(_QWORD *)(a2 + 40);
  if ( *(_QWORD *)(a1 + 40) != v5 )
  {
    v13 = *(volatile signed __int32 **)(a2 + 40);
    sub_1800902D8(&v13);
    v13 = *(volatile signed __int32 **)(a1 + 40);
    *(_QWORD *)(a1 + 40) = v5;
    sub_1800905C0(&v13, v7, v8, v9);
  }
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  return a1;
}
