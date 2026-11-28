/*
 * XREFs of sub_18053DC70 @ 0x18053DC70
 * Callers:
 *     sub_18053DFEC @ 0x18053DFEC (sub_18053DFEC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 */

char __fastcall sub_18053DC70(__int64 a1)
{
  _UNKNOWN **v1; // rax
  _DWORD *v3; // rdi
  int v5; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp-C0h] BYREF
  int *v7; // [rsp+68h] [rbp-A0h]
  __int64 v8; // [rsp+70h] [rbp-98h]
  __int64 v9; // [rsp+78h] [rbp-90h]
  __int64 v10; // [rsp+80h] [rbp-88h]
  __int64 v11; // [rsp+88h] [rbp-80h]
  __int64 v12; // [rsp+90h] [rbp-78h]
  __int64 v13; // [rsp+98h] [rbp-70h]
  __int64 v14; // [rsp+A0h] [rbp-68h]
  __int64 v15; // [rsp+A8h] [rbp-60h]
  __int64 v16; // [rsp+B0h] [rbp-58h]
  __int64 v17; // [rsp+B8h] [rbp-50h]
  __int64 v18; // [rsp+C0h] [rbp-48h]
  __int64 v19; // [rsp+C8h] [rbp-40h]
  __int64 v20; // [rsp+D0h] [rbp-38h]
  __int64 v21; // [rsp+D8h] [rbp-30h]
  __int64 v22; // [rsp+E0h] [rbp-28h]
  __int64 v23; // [rsp+E8h] [rbp-20h]
  __int64 v24; // [rsp+F0h] [rbp-18h]
  __int64 v25; // [rsp+F8h] [rbp-10h]
  __int64 v26; // [rsp+100h] [rbp-8h]
  __int64 v27; // [rsp+108h] [rbp+0h]
  __int64 v28; // [rsp+110h] [rbp+8h]
  __int64 v29; // [rsp+118h] [rbp+10h]
  __int64 v30; // [rsp+120h] [rbp+18h]
  __int64 v31; // [rsp+128h] [rbp+20h]
  __int64 v32; // [rsp+130h] [rbp+28h]
  __int64 v33; // [rsp+138h] [rbp+30h]
  __int64 v34; // [rsp+140h] [rbp+38h]
  __int64 v35; // [rsp+148h] [rbp+40h]
  __int64 v36; // [rsp+150h] [rbp+48h]
  __int64 v37; // [rsp+158h] [rbp+50h]
  __int64 v38; // [rsp+160h] [rbp+58h]
  __int64 v39; // [rsp+168h] [rbp+60h]
  __int64 v40; // [rsp+170h] [rbp+68h]
  __int64 v41; // [rsp+178h] [rbp+70h]
  __int64 v42; // [rsp+180h] [rbp+78h]
  _UNKNOWN *retaddr; // [rsp+1A0h] [rbp+98h] BYREF

  v1 = &retaddr;
  if ( *(_BYTE *)(a1 + 104) == 1 )
  {
    v1 = (_UNKNOWN **)sub_18053B148();
    v3 = v1[1];
    if ( *v3 > 5u )
    {
      LOBYTE(v1) = sub_18010E4F4((__int64)v1[1], 0x400000000000LL);
      if ( (_BYTE)v1 )
      {
        v5 = GetTickCount64() - *(_DWORD *)(a1 + 96);
        v7 = &v5;
        v9 = a1 + 88;
        v11 = a1 + 28;
        v13 = a1 + 24;
        v15 = a1 + 32;
        v17 = a1 + 36;
        v19 = a1 + 40;
        v21 = a1 + 44;
        v23 = a1 + 48;
        v25 = a1 + 52;
        v27 = a1 + 60;
        v29 = a1 + 56;
        v31 = a1 + 68;
        v33 = a1 + 64;
        v35 = a1 + 72;
        v37 = a1 + 76;
        v39 = a1 + 84;
        v41 = a1 + 80;
        v8 = 4LL;
        v10 = 4LL;
        v12 = 4LL;
        v14 = 4LL;
        v16 = 4LL;
        v18 = 4LL;
        v20 = 4LL;
        v22 = 4LL;
        v24 = 4LL;
        v26 = 4LL;
        v28 = 4LL;
        v30 = 4LL;
        v32 = 4LL;
        v34 = 4LL;
        v36 = 4LL;
        v38 = 4LL;
        v40 = 4LL;
        v42 = 4LL;
        LOBYTE(v1) = sub_1800AEDB0((__int64)v3, byte_180656347, 0LL, 0LL, 0x14u, (PEVENT_DATA_DESCRIPTOR)v6);
      }
    }
    *(_BYTE *)(a1 + 104) = 0;
  }
  return (char)v1;
}
