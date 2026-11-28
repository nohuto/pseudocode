/*
 * XREFs of sub_1804B828C @ 0x1804B828C
 * Callers:
 *     sub_1804B7B10 @ 0x1804B7B10 (sub_1804B7B10.c)
 *     sub_1804BA5D0 @ 0x1804BA5D0 (sub_1804BA5D0.c)
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 *     sub_1804DF814 @ 0x1804DF814 (sub_1804DF814.c)
 *     sub_1805D0F98 @ 0x1805D0F98 (sub_1805D0F98.c)
 *     sub_1805D1798 @ 0x1805D1798 (sub_1805D1798.c)
 *     sub_1805D4510 @ 0x1805D4510 (sub_1805D4510.c)
 *     sub_1805D4900 @ 0x1805D4900 (sub_1805D4900.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804B812C @ 0x1804B812C (sub_1804B812C.c)
 *     sub_1804B844C @ 0x1804B844C (sub_1804B844C.c)
 */

__int64 __fastcall sub_1804B828C(int a1, const WCHAR *a2, __int64 a3, int a4, UINT uID, wchar_t *a6)
{
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ebx
  unsigned int v13; // edx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[256]; // [rsp+60h] [rbp-A0h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a1 )
  {
    v9 = a1 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        sub_1800C57DC((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v14 = sub_1804B844C(a3, &v18);
LABEL_16:
        v12 = v14;
        goto LABEL_18;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          v12 = -2147418113;
          goto LABEL_24;
        }
        v13 = 7101;
      }
      else
      {
        v13 = 10230;
      }
    }
    else
    {
      v13 = 2711;
    }
LABEL_14:
    v12 = -2147467259;
    if ( !sub_1800C6650((HMODULE)&_ImageBase, v13, a3, &v17, &v16) )
      goto LABEL_18;
    v14 = sub_1800C58B0((__int64)&v18, (__int64)v17, (unsigned __int16)v16);
    goto LABEL_16;
  }
  if ( !a2 )
  {
    v12 = -2147024809;
LABEL_18:
    if ( v12 < 0 )
      goto LABEL_24;
    goto LABEL_19;
  }
  sub_1800C57DC((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  v12 = sub_1804B812C(a2, a4, &v18);
  if ( v12 < 0 )
  {
    v13 = 2756;
    goto LABEL_14;
  }
LABEL_19:
  if ( uID )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 255) - 1) <= 0xFE )
      v12 = sub_18005C208(a6, 255LL, (const wchar_t *)Buffer, v18);
    else
      v12 = -2147024774;
  }
  else
  {
    sub_18004C07C(a6, 255LL, v18);
  }
LABEL_24:
  sub_1800C57DC((__int64)&v18);
  return (unsigned int)v12;
}
