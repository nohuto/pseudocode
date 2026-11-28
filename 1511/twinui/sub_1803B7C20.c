/*
 * XREFs of sub_1803B7C20 @ 0x1803B7C20
 * Callers:
 *     sub_1803B6AA0 @ 0x1803B6AA0 (sub_1803B6AA0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1803B6FEC @ 0x1803B6FEC (sub_1803B6FEC.c)
 */

__int64 __fastcall sub_1803B7C20(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  int PreferredFont; // ebx
  DirectUI::RichText *v8; // rdi
  int v9; // eax
  int FontSize; // eax
  LPVOID v12; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  double v14[26]; // [rsp+30h] [rbp-D0h] BYREF

  PreferredFont = -2147024809;
  v8 = (DirectUI::RichText *)sub_1802AD79C(a2);
  if ( v8 )
  {
    v12 = 0LL;
    CoTaskMemFree(0LL);
    PreferredFont = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &v12);
    if ( PreferredFont >= 0 )
    {
      PreferredFont = DirectUI::RichText::SetLocale(v8, (const unsigned __int16 *)v12);
      if ( PreferredFont >= 0 )
      {
        v9 = sub_1803B6FEC((const WCHAR *)v12);
        PreferredFont = DirectUI::Element::SetDirection(v8, v9);
        if ( PreferredFont >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          PreferredFont = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, &pv);
          if ( PreferredFont >= 0 )
          {
            PreferredFont = DirectUI::Element::SetContentString(v8, (const unsigned __int16 *)pv);
            if ( PreferredFont >= 0 )
            {
              memset(v14, 0, sizeof(v14));
              PreferredFont = GetPreferredFont(a3, v12, v14);
              if ( PreferredFont >= 0 )
              {
                PreferredFont = DirectUI::Element::SetFontFace(v8, *(const unsigned __int16 **)&v14[23]);
                if ( PreferredFont >= 0 )
                {
                  FontSize = DirectUI::Element::GetFontSize(v8);
                  PreferredFont = DirectUI::Element::SetFontSize(v8, (int)(float)((double)FontSize * v14[22]));
                  if ( PreferredFont >= 0 )
                  {
                    PreferredFont = DirectUI::Element::SetFontWeight(v8, LODWORD(v14[24]));
                    if ( PreferredFont >= 0 )
                    {
                      PreferredFont = DirectUI::Element::SetFontStyle(v8, HIDWORD(v14[24]));
                      if ( PreferredFont >= 0 )
                        PreferredFont = DirectUI::Element::SetForegroundColor(v8, *a4);
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
      }
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)PreferredFont;
}
