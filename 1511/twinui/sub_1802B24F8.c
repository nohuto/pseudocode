/*
 * XREFs of sub_1802B24F8 @ 0x1802B24F8
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 *     sub_1802B6988 @ 0x1802B6988 (sub_1802B6988.c)
 */

char __fastcall sub_1802B24F8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r10
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+44h] [rbp-BCh] BYREF
  int v11; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-80h] BYREF
  void *v16; // [rsp+90h] [rbp-70h]
  __int64 v17; // [rsp+98h] [rbp-68h]
  void *v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  void *v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  void *v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  int *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  _BYTE v26[16]; // [rsp+E0h] [rbp-20h] BYREF
  void *v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  int *v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  int *v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  int *v33; // [rsp+120h] [rbp+20h]
  __int64 v34; // [rsp+128h] [rbp+28h]
  void *v35; // [rsp+130h] [rbp+30h]
  __int64 v36; // [rsp+138h] [rbp+38h]
  _BYTE v37[48]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v38[272]; // [rsp+170h] [rbp+70h] BYREF

  memset(v38, 0, 0x104uLL);
  memset(v37, 0, 0x27uLL);
  LOBYTE(v6) = sub_1802B6988(v5, a2, a3, v38);
  if ( (_BYTE)v6 )
  {
    v6 = sub_1802B2A84();
    if ( **(_DWORD **)(v6 + 8) > 5u )
    {
      LOBYTE(v6) = sub_18010E4F4(*(_QWORD *)(v6 + 8), 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        sub_1800C73C8((__int64)v14, "OpenWithDialog");
        sub_1800C73C8((__int64)v15, v38);
        v17 = 1LL;
        v16 = &unk_1805F60E8;
        v24 = &v10;
        v18 = &unk_1805F60E8;
        v19 = 1LL;
        v20 = &unk_1805F60E8;
        v21 = 1LL;
        v22 = &unk_1805F60E8;
        v23 = 1LL;
        v10 = 0;
        v25 = 4LL;
        sub_1800C73C8((__int64)v26, v37);
        v27 = &unk_1805F60E8;
        v29 = &v11;
        v9 = 0;
        v31 = &v12;
        v33 = &v9;
        v28 = 1LL;
        v11 = 0;
        v30 = 4LL;
        v12 = 0;
        v32 = 4LL;
        v34 = 4LL;
        v35 = &unk_1805F60E8;
        v36 = 1LL;
        LOBYTE(v6) = sub_1800AEDB0(v7, byte_180648DFD, 0LL, 0LL, 0xFu, (PEVENT_DATA_DESCRIPTOR)v13);
      }
    }
  }
  return v6;
}
