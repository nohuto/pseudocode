/*
 * XREFs of sub_180005424 @ 0x180005424
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 * Callees:
 *     <none>
 */

char sub_180005424()
{
  int v0; // eax
  char v1; // bl
  unsigned int v2; // eax

  v0 = dword_18075F270;
  v1 = 1;
  if ( !dword_18075F270 )
  {
    v2 = SHELL32_943();
    if ( (unsigned int)SHCORE_123(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                         L"MultitaskingViewGradient",
                         v2) )
    {
      dword_18075F270 = 1;
      return v1;
    }
    v0 = 2;
    dword_18075F270 = 2;
  }
  if ( v0 == 2 )
    return 0;
  return v1;
}
