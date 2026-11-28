/*
 * XREFs of sub_180250B50 @ 0x180250B50
 * Callers:
 *     sub_180244150 @ 0x180244150 (sub_180244150.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_180250B50(RTL_SRWLOCK *a1, __int64 a2)
{
  unsigned int v2; // edi
  int v5; // ebx
  __int64 v6; // rcx
  const wchar_t **v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rsi
  RTL_SRWLOCK *v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  RTL_SRWLOCK *v16; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = sub_1800C58B0((__int64)&v13, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    sub_1800C5BEC(&v13);
    sub_1800C5BEC(&a1[4].Ptr);
    if ( v14 == *(_QWORD *)(v6 + 8)
      || sub_18004C4A8((const WCHAR **)v6, (const WCHAR *)(v13 + 2 * (v14 - *(_QWORD *)(v6 + 8))), -1) != 2 )
    {
      v5 = -2147024809;
    }
  }
  sub_1800C57DC((__int64)&v13);
  if ( v5 >= 0 )
  {
    sub_1800D466C(a1 + 13, &v16);
    v7 = (const wchar_t **)&a1[14];
    v8 = sub_1800C58B0((__int64)&a1[14], a2, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = 8LL;
    v2 = v8;
    if ( (qword_18075F640 & 8) != 0 )
      sub_180050F78(v9, &stru_180658D90, *v7, v8);
    sub_180133920(&v16);
    v11 = (RTL_SRWLOCK *)&unk_18075B250;
    do
    {
      sub_1800D466C(v11 - 1, &v17);
      LOBYTE(v11->Ptr) = 0;
      sub_1800D466C(v11 + 1, &v16);
      sub_1800C58B0((__int64)&v11[14], a2, 0xFFFFFFFFFFFFFFFFuLL);
      sub_180133920(&v16);
      sub_180133920(&v17);
      v11 += 25;
      --v10;
    }
    while ( v10 );
  }
  return v2;
}
