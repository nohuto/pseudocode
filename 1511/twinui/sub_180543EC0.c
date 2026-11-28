/*
 * XREFs of sub_180543EC0 @ 0x180543EC0
 * Callers:
 *     sub_18053EE08 @ 0x18053EE08 (sub_18053EE08.c)
 * Callees:
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021EF00 @ 0x18021EF00 (sub_18021EF00.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 *     sub_180541F58 @ 0x180541F58 (sub_180541F58.c)
 *     sub_1805426F0 @ 0x1805426F0 (sub_1805426F0.c)
 *     sub_180543608 @ 0x180543608 (sub_180543608.c)
 *     sub_180543790 @ 0x180543790 (sub_180543790.c)
 *     sub_1805456BC @ 0x1805456BC (sub_1805456BC.c)
 *     sub_180545B34 @ 0x180545B34 (sub_180545B34.c)
 */

__int64 __fastcall sub_180543EC0(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // rax
  RTL_SRWLOCK *v4; // r8
  RTL_SRWLOCK *v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdx
  const WCHAR *v10; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v14[40]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v16[41]; // [rsp+188h] [rbp+88h] BYREF

  v2 = -2147467259;
  v3 = sub_18053B148();
  sub_18010D3A4((__int64)v14, v3[1], (__int64)"MTCUIMetadataPressed");
  v14[0] = off_18069FA18;
  sub_180543608((__int64)v14);
  if ( *(_BYTE *)(a1 + 8) )
  {
    sub_18021EF00((__int64)v14, 0, v4);
    sub_180543790((__int64)v14, (const WCHAR *)L"LockScreen");
    goto LABEL_11;
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_1800C57DC((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  v2 = sub_1805456BC(a1, &v10);
  if ( v2 < 0 )
    goto LABEL_8;
  if ( v10 && *v10 )
  {
    v2 = sub_180545B34(a1, &v13);
    if ( v2 < 0 )
    {
LABEL_8:
      sub_18021EF00((__int64)v14, v2, v5);
      sub_180543790((__int64)v14, v10);
      goto LABEL_9;
    }
    v15 = v13;
    sub_18005B47C((__int64)v16, v14, (__int64)v5, v6);
    v7 = *(_QWORD *)(a1 + 144);
    v16[0] = off_18069FA18;
    v2 = sub_180541F58(v7, v8, (__int64)&v10, (__int64)&v15);
    sub_1805426F0(v16);
  }
  if ( v2 < 0 )
    goto LABEL_8;
LABEL_9:
  sub_1800C57DC((__int64)&v10);
LABEL_11:
  sub_1805426F0(v14);
  return (unsigned int)v2;
}
