/*
 * XREFs of sub_18032F20C @ 0x18032F20C
 * Callers:
 *     sub_18032E954 @ 0x18032E954 (sub_18032E954.c)
 *     sub_180330A00 @ 0x180330A00 (sub_180330A00.c)
 *     sub_180351568 @ 0x180351568 (sub_180351568.c)
 *     sub_18035160C @ 0x18035160C (sub_18035160C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18032F6B4 @ 0x18032F6B4 (sub_18032F6B4.c)
 *     sub_1805A4560 @ 0x1805A4560 (sub_1805A4560.c)
 */

__int64 __fastcall sub_18032F20C(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  __int64 v6; // [rsp+50h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]
  __int64 v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+80h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 578) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    sub_1800C57DC((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    v2 = sub_18032F6B4(a1, &v9, &v6);
    if ( v2 >= 0 )
      v2 = sub_1805A4560(
             v9,
             v6,
             *(_DWORD *)(a1 + 440),
             *(_QWORD *)(a1 + 448),
             *(_DWORD *)(a1 + 472),
             *(_QWORD *)(a1 + 480),
             0LL,
             0,
             (__int64)a2);
    sub_1800C57DC((__int64)&v6);
  }
  return (unsigned int)v2;
}
