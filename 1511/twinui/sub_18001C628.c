/*
 * XREFs of sub_18001C628 @ 0x18001C628
 * Callers:
 *     sub_18001C5B0 @ 0x18001C5B0 (sub_18001C5B0.c)
 * Callees:
 *     sub_18001C7DC @ 0x18001C7DC (sub_18001C7DC.c)
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001C628(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, LPCWSTR pszPath, int a6)
{
  __int64 result; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rax
  int CallbackContext; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  int v14; // [rsp+40h] [rbp-C8h] BYREF
  int v15; // [rsp+44h] [rbp-C4h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-C0h] BYREF
  int *v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  __int64 v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  __int64 v23; // [rsp+98h] [rbp-70h]
  __int64 v24; // [rsp+A0h] [rbp-68h]
  __int64 v25; // [rsp+A8h] [rbp-60h]
  __int64 v26; // [rsp+B0h] [rbp-58h]
  __int64 v27; // [rsp+B8h] [rbp-50h]
  __int64 v28; // [rsp+C0h] [rbp-48h]
  __int64 v29; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  __int64 v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  __int64 v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  _BYTE v35[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  int *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]

  CallbackContext = 0;
  sub_1801319D0(&CallbackContext);
  result = sub_1800C769C();
  v10 = *(_DWORD **)(result + 8);
  if ( *v10 > 5u )
  {
    result = sub_18010E4F4(*(_QWORD *)(result + 8), 0x400000000000LL);
    if ( (_BYTE)result )
    {
      v15 = sub_18001C7DC(a2);
      v18 = 4LL;
      v17 = &v15;
      v21 = a3 + 4;
      v23 = a3 + 8;
      v25 = a3 + 12;
      v29 = a4 + 4;
      v31 = a4 + 8;
      v33 = a4 + 12;
      v19 = a3;
      v20 = 4LL;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v27 = a4;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 4LL;
      v11 = sub_18004B48C(pszPath);
      sub_1800C7728(v35, v11);
      v36 = &v13;
      v14 = CallbackContext;
      v38 = &v14;
      v13 = a6;
      v37 = 4LL;
      v39 = 4LL;
      return sub_1800AEDB0(v10, &unk_180650F8B, 0LL, 0LL, 14, v16);
    }
  }
  return result;
}
