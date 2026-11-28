/*
 * XREFs of ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18027C978
 * Callers:
 *     ?GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016C000 (-GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016CDF0 (-GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18016FCB0 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AccentColors::GetBackgroundColorChoices(unsigned int *a1, unsigned int *const a2)
{
  int v2; // r8d
  signed __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a1 )
  {
    if ( *a1 >= 0x18 )
    {
      if ( (int)*a1 > 0 )
      {
        v4 = &unk_180381220 - (_UNKNOWN *)a2;
        do
        {
          if ( (unsigned int)v2 >= 0x18 )
            break;
          ++v2;
          *a2 = *(unsigned int *const)((char *)a2 + v4);
          ++a2;
        }
        while ( v2 < (int)*a1 );
      }
      return 0LL;
    }
    else
    {
      *a1 = 24;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B7,
        (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
        (const char *)0x8007007ALL);
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B2,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
