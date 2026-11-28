/*
 * XREFs of sub_1802B235C @ 0x1802B235C
 * Callers:
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 *     sub_1802B6988 @ 0x1802B6988 (sub_1802B6988.c)
 */

char __fastcall sub_1802B235C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r10
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp-80h] BYREF
  void *v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h]
  void *v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  void *v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  void *v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  int *v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  _BYTE v24[16]; // [rsp+E0h] [rbp-20h] BYREF
  void *v25; // [rsp+F0h] [rbp-10h]
  __int64 v26; // [rsp+F8h] [rbp-8h]
  int *v27; // [rsp+100h] [rbp+0h]
  __int64 v28; // [rsp+108h] [rbp+8h]
  void *v29; // [rsp+110h] [rbp+10h]
  __int64 v30; // [rsp+118h] [rbp+18h]
  _BYTE v31[48]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v32[272]; // [rsp+150h] [rbp+50h] BYREF

  memset(v32, 0, 0x104uLL);
  memset(v31, 0, 0x27uLL);
  LOBYTE(v6) = sub_1802B6988(v5, a2, a3, v32);
  if ( (_BYTE)v6 )
  {
    v6 = sub_1802B2A84();
    if ( **(_DWORD **)(v6 + 8) > 5u )
    {
      LOBYTE(v6) = sub_18010E4F4(*(_QWORD *)(v6 + 8), 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        sub_1800C73C8((__int64)v12, "OpenWithDialog");
        sub_1800C73C8((__int64)v13, v32);
        v15 = 1LL;
        v14 = &unk_1805F60E8;
        v22 = &v10;
        v16 = &unk_1805F60E8;
        v17 = 1LL;
        v18 = &unk_1805F60E8;
        v19 = 1LL;
        v20 = &unk_1805F60E8;
        v21 = 1LL;
        v10 = 0;
        v23 = 4LL;
        sub_1800C73C8((__int64)v24, v31);
        v25 = &unk_1805F60E8;
        v27 = &v9;
        v9 = 0;
        v26 = 1LL;
        v28 = 4LL;
        v29 = &unk_1805F60E8;
        v30 = 1LL;
        LOBYTE(v6) = sub_1800AEDB0(v7, byte_18064908B, 0LL, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)v11);
      }
    }
  }
  return v6;
}
