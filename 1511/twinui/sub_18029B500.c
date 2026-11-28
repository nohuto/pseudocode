/*
 * XREFs of sub_18029B500 @ 0x18029B500
 * Callers:
 *     sub_18029E9F0 @ 0x18029E9F0 (sub_18029E9F0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18029B500(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  _BYTE v11[32]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-1h]
  __int64 v13; // [rsp+58h] [rbp+7h]
  __int64 v14; // [rsp+60h] [rbp+Fh]
  __int64 v15; // [rsp+68h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  __int64 v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  __int64 v19; // [rsp+88h] [rbp+37h]

  v6 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v6 > 5u )
  {
    if ( sub_18010E4F4((__int64)v6, 0x200000000000LL) )
    {
      v18 = a5;
      v12 = a2;
      v13 = 4LL;
      v14 = v10;
      v15 = 4LL;
      v16 = v8;
      v17 = 4LL;
      v19 = 4LL;
      sub_1800AEDB0(v7, byte_1806469DF, (const GUID *)(v9 + 8), 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
}
