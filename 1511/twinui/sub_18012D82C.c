/*
 * XREFs of sub_18012D82C @ 0x18012D82C
 * Callers:
 *     sub_18012D504 @ 0x18012D504 (sub_18012D504.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18012D82C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  _DWORD *v9; // rcx
  _BYTE v11[32]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v12; // [rsp+58h] [rbp+7h]
  __int64 v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  __int64 v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  __int64 v17; // [rsp+80h] [rbp+2Fh]
  __int64 v18; // [rsp+88h] [rbp+37h]
  __int64 v19; // [rsp+90h] [rbp+3Fh]

  v8 = sub_18012DCC4();
  v9 = *(_DWORD **)(v8 + 8);
  if ( *v9 > 5u )
  {
    v12 = a1;
    v13 = 1LL;
    v14 = a2;
    v15 = 1LL;
    v16 = a3;
    v17 = 1LL;
    v18 = a4;
    v19 = 1LL;
    LODWORD(v8) = sub_1800AEDB0((__int64)v9, byte_180641E29, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
  }
  return v8;
}
