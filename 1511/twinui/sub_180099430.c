/*
 * XREFs of sub_180099430 @ 0x180099430
 * Callers:
 *     sub_180099330 @ 0x180099330 (sub_180099330.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180099430(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v4; // r8
  _QWORD *v5; // r10

  if ( *a2 == 540936950 && a2[1] == 1109671554 && a2[2] == -652443234 && a2[3] == -1956381018 )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( *a2 == 1920966295 && a2[1] == 1232828142 && a2[2] == 934691497 && a2[3] == 1548232723 )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  else if ( sub_180095C50(a2, &dword_18060B180) )
  {
    *v5 = v4 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
