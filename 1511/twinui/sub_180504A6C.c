/*
 * XREFs of sub_180504A6C @ 0x180504A6C
 * Callers:
 *     sub_180505BB4 @ 0x180505BB4 (sub_180505BB4.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180504A6C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  _DWORD *v4; // rcx
  ULONG result; // eax
  _BYTE v6[32]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v7; // [rsp+50h] [rbp-39h]
  __int64 v8; // [rsp+58h] [rbp-31h]
  __int64 v9; // [rsp+60h] [rbp-29h]
  __int64 v10; // [rsp+68h] [rbp-21h]
  __int64 v11; // [rsp+70h] [rbp-19h]
  __int64 v12; // [rsp+78h] [rbp-11h]
  __int64 v13; // [rsp+80h] [rbp-9h]
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+90h] [rbp+7h]
  __int64 v16; // [rsp+98h] [rbp+Fh]
  __int64 v17; // [rsp+A0h] [rbp+17h]
  __int64 v18; // [rsp+A8h] [rbp+1Fh]
  __int64 v19; // [rsp+B0h] [rbp+27h]
  __int64 v20; // [rsp+B8h] [rbp+2Fh]
  __int64 v21; // [rsp+C0h] [rbp+37h]
  __int64 v22; // [rsp+C8h] [rbp+3Fh]

  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(v3 + 40);
  if ( *v4 > 5u )
  {
    v7 = a2;
    v9 = a2 + 4;
    v11 = a2 + 8;
    v13 = a2 + 12;
    v17 = a3 + 4;
    v19 = a3 + 8;
    v21 = a3 + 12;
    v8 = 4LL;
    v10 = 4LL;
    v12 = 4LL;
    v14 = 4LL;
    v15 = a3;
    v16 = 4LL;
    v18 = 4LL;
    v20 = 4LL;
    v22 = 4LL;
    return sub_1800AEDB0((__int64)v4, byte_1806539BF, (const GUID *)(v3 + 8), 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return result;
}
