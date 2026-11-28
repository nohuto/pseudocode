/*
 * XREFs of sub_1803D3510 @ 0x1803D3510
 * Callers:
 *     sub_1803D8498 @ 0x1803D8498 (sub_1803D8498.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803D81F0 @ 0x1803D81F0 (sub_1803D81F0.c)
 */

int __fastcall sub_1803D3510(void **a1, __int64 *a2, int *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r10
  int v10; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp+17h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  int *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]

  v6 = sub_1803D81F0();
  if ( **(_DWORD **)(v6 + 8) > 5u )
  {
    sub_1800C73C8((__int64)v13, *a1);
    v7 = *a2;
    v16 = 0;
    v19 = 0;
    v14 = &v11;
    v10 = *a3;
    v17 = &v10;
    v11 = v7;
    v15 = 8;
    v18 = 4;
    LODWORD(v6) = sub_1800AEDB0(v8, byte_18064BDA0, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
  return v6;
}
