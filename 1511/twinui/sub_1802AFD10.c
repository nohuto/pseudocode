/*
 * XREFs of sub_1802AFD10 @ 0x1802AFD10
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18017038C @ 0x18017038C (sub_18017038C.c)
 *     sub_1802AE894 @ 0x1802AE894 (sub_1802AE894.c)
 *     sub_1802AEBD8 @ 0x1802AEBD8 (sub_1802AEBD8.c)
 *     sub_1802B0444 @ 0x1802B0444 (sub_1802B0444.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 */

__int64 __fastcall sub_1802AFD10(__int64 a1, int a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v12[42]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+E8h] [rbp-18h]
  _QWORD v14[40]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v15[32]; // [rsp+260h] [rbp+160h] BYREF
  int *v16; // [rsp+280h] [rbp+180h]
  int v17; // [rsp+288h] [rbp+188h]
  int v18; // [rsp+28Ch] [rbp+18Ch]
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  sub_1802AE894(v14, a2);
  v4 = *(_DWORD **)(v14[6] + 40LL);
  if ( *v4 > 5u && sub_18010E4F4((__int64)v4, 0x400000000000LL) )
  {
    v18 = 0;
    v16 = &v11;
    v11 = a2;
    v17 = 4;
    sub_1800AEDB0(v5, byte_180648B27, (const GUID *)(v6 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v15);
  }
  v13 = 0LL;
  sub_18017038C(v12);
  v7 = sub_1802B0444(a1, v12, L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = sub_180560074(v12);
    v8 = v7;
    if ( v7 >= 0 )
    {
      sub_18010D850((__int64)v14, 0);
      v8 = 0;
      goto LABEL_10;
    }
    v9 = 629;
  }
  else
  {
    v9 = 628;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v7);
LABEL_10:
  sub_18055FFDC(v12);
  sub_1802AEBD8(v14);
  return v8;
}
