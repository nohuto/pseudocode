/*
 * XREFs of sub_1801F3158 @ 0x1801F3158
 * Callers:
 *     sub_1801F306C @ 0x1801F306C (sub_1801F306C.c)
 * Callees:
 *     sub_18005AE5C @ 0x18005AE5C (sub_18005AE5C.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 */

__int64 __fastcall sub_1801F3158(__int64 a1, __int64 a2)
{
  int v2; // eax
  UINT v5; // edx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v13[264]; // [rsp+260h] [rbp+160h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  if ( (v2 & 8) != 0 )
  {
    v5 = 10803;
  }
  else if ( (v2 & 4) != 0 )
  {
    v5 = 10804;
  }
  else if ( (v2 & 2) != 0 )
  {
    v5 = 10805;
  }
  else if ( (v2 & 0x100) != 0 )
  {
    v5 = 10806;
  }
  else if ( (v2 & 0x200) != 0 )
  {
    v5 = 10807;
  }
  else if ( (v2 & 0x400) != 0 )
  {
    v5 = 10808;
  }
  else if ( (v2 & 0x800) != 0 )
  {
    v5 = 10809;
  }
  else if ( (v2 & 0x20000) != 0 )
  {
    v5 = 10811;
  }
  else
  {
    v5 = (v2 & 0x40) != 0 ? 10812 : 10803;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v5, Buffer, 260) - 1) <= 0x103 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    sub_1800C57DC((__int64)&v9);
    v7 = *(_QWORD *)(a1 + 40);
    v10 = -1LL;
    v11 = -1LL;
    v6 = sub_18005AE5C(v7, &v9);
    if ( v6 >= 0 )
    {
      v6 = sub_18005C208(v13, 260LL, (const wchar_t *)Buffer);
      if ( v6 >= 0 )
        v6 = sub_1805488E8(a2, L"AppCrusherPopup.InfoText", v13);
    }
    sub_1800C57DC((__int64)&v9);
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)v6;
}
