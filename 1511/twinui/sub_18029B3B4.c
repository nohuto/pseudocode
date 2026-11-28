/*
 * XREFs of sub_18029B3B4 @ 0x18029B3B4
 * Callers:
 *     sub_18029E9F0 @ 0x18029E9F0 (sub_18029E9F0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18029B3B4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        int *a8,
        int *a9,
        __int64 a10)
{
  __int64 v10; // r11
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // [rsp+30h] [rbp-A9h] BYREF
  int v20; // [rsp+34h] [rbp-A5h] BYREF
  int v21; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-99h] BYREF
  __int64 v23; // [rsp+60h] [rbp-79h]
  __int64 v24; // [rsp+68h] [rbp-71h]
  __int64 v25; // [rsp+70h] [rbp-69h]
  __int64 v26; // [rsp+78h] [rbp-61h]
  __int64 v27; // [rsp+80h] [rbp-59h]
  __int64 v28; // [rsp+88h] [rbp-51h]
  __int64 v29; // [rsp+90h] [rbp-49h]
  __int64 v30; // [rsp+98h] [rbp-41h]
  __int64 v31; // [rsp+A0h] [rbp-39h]
  __int64 v32; // [rsp+A8h] [rbp-31h]
  int *v33; // [rsp+B0h] [rbp-29h]
  __int64 v34; // [rsp+B8h] [rbp-21h]
  int *v35; // [rsp+C0h] [rbp-19h]
  __int64 v36; // [rsp+C8h] [rbp-11h]
  int *v37; // [rsp+D0h] [rbp-9h]
  __int64 v38; // [rsp+D8h] [rbp-1h]
  __int64 v39; // [rsp+E0h] [rbp+7h]
  __int64 v40; // [rsp+E8h] [rbp+Fh]

  v10 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v10 + 40) > 5u )
  {
    if ( sub_18010E4F4(*(_QWORD *)(v10 + 40), 0x200000000000LL) )
    {
      v29 = a5;
      v31 = a6;
      v23 = a2;
      v24 = 1LL;
      v25 = a3;
      v16 = *a7;
      v33 = &v21;
      v21 = v16;
      v26 = 4LL;
      v27 = v13;
      v17 = *a8;
      v35 = &v19;
      v19 = v17;
      v28 = 4LL;
      v30 = 4LL;
      v18 = *a9;
      v37 = &v20;
      v39 = a10;
      v32 = 4LL;
      v34 = 4LL;
      v36 = 4LL;
      v20 = v18;
      v38 = 4LL;
      v40 = 4LL;
      sub_1800AEDB0(v14, byte_180646C49, (const GUID *)(v15 + 8), 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v22);
    }
  }
}
