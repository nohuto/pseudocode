/*
 * XREFs of sub_1802A7744 @ 0x1802A7744
 * Callers:
 *     sub_1802A66E0 @ 0x1802A66E0 (sub_1802A66E0.c)
 *     sub_1802A6790 @ 0x1802A6790 (sub_1802A6790.c)
 *     sub_1802A6DD0 @ 0x1802A6DD0 (sub_1802A6DD0.c)
 *     sub_1802A6E80 @ 0x1802A6E80 (sub_1802A6E80.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_1802A7744(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  int v6; // ecx
  char v7; // dl
  int v8; // ecx
  int v9; // ecx
  int v11; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v11 = 0;
    if ( sub_180113F18(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           L"EnableTransparency",
           &v11) < 0
      || (v3 = 1, v11) )
    {
      v3 = 3;
    }
    ThreadUILanguage = GetThreadUILanguage();
    v5 = sub_18005CB94(ThreadUILanguage);
    v6 = *(_DWORD *)(a1 + 344);
    v7 = 0;
    if ( v6 )
    {
      v8 = v6 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
            v7 = v5 != 0 ? 6 : 3;
        }
        else
        {
          v7 = 3;
        }
      }
      else
      {
        v7 = v5 != 0 ? 12 : 9;
      }
    }
    else
    {
      v7 = 6;
    }
  }
  else
  {
    v3 = 0;
    v7 = 0;
  }
  sub_1800A2BBC(a1 + 56, v7, v3, 0, 0LL);
  return 0LL;
}
