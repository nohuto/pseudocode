/*
 * XREFs of sub_1804DA190 @ 0x1804DA190
 * Callers:
 *     sub_1804D94E8 @ 0x1804D94E8 (sub_1804D94E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18026A19C @ 0x18026A19C (sub_18026A19C.c)
 *     sub_1804B8640 @ 0x1804B8640 (sub_1804B8640.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

__int64 __fastcall sub_1804DA190(DirectUI::Element *a1, __int64 *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // r8
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v11[3]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = SHCreateItemFromParsingName((PCWSTR)a2[2], 0LL, &stru_180612478, &ppv);
  if ( v6 >= 0 )
  {
    v6 = sub_1804B8640(a1, (__int64)ppv, a3);
    if ( v6 >= 0 )
    {
      v6 = sub_180548884(a1, L"eTitle", *a2, 0LL);
      if ( v6 >= 0 )
      {
        v6 = sub_180548884(a1, L"eDescription", a2[1], 0LL);
        if ( v6 >= 0 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0xAA0u, Buffer, 260) - 1) <= 0x103 )
          {
            v7 = *a2;
            v8 = a2[1];
            memset(v11, 0, sizeof(v11));
            v6 = sub_18026A19C((__int64)v11, Buffer, v8, v7);
            if ( v6 >= 0 )
              v6 = sub_180548A58(a1, DirectUI::Element::AccNameProp, v11[0], 0LL);
            sub_1800C57DC((__int64)v11);
          }
          else
          {
            v6 = -2147024774;
          }
        }
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
