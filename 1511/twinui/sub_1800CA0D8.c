/*
 * XREFs of sub_1800CA0D8 @ 0x1800CA0D8
 * Callers:
 *     sub_1800C9FD0 @ 0x1800C9FD0 (sub_1800C9FD0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800CA0D8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  BOOL v4; // eax
  _DWORD *v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d
  _QWORD *v9; // r10
  __int64 v10; // r11

  if ( *a2 != 306029893 || a2[1] != 1234071676 || a2[2] != 133177233 || a2[3] != 1372392565 )
  {
    v3 = a1 + 8;
    if ( *a2 == -2030348378 && a2[1] == 1329609857 && a2[2] == -2141032023 && a2[3] == 1850887870 )
    {
      *a3 = v3;
    }
    else
    {
      if ( *a2 != 1920966295 || a2[1] != 1232828142 || a2[2] != 934691497 || a2[3] != 1548232723 )
      {
        v4 = sub_180095C50(a2, &dword_1805EF060);
        v8 = 0;
        if ( v4 )
        {
          *v6 = v7;
        }
        else if ( sub_180095C50(v5, &dword_1805F20A8) )
        {
          *v9 = v10 + 8;
        }
        else
        {
          return (unsigned int)-2147467262;
        }
        return v8;
      }
      *a3 = v3 + 8;
    }
    return 0;
  }
  *a3 = a1;
  return 0LL;
}
