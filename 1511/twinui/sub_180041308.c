/*
 * XREFs of sub_180041308 @ 0x180041308
 * Callers:
 *     sub_18004121C @ 0x18004121C (sub_18004121C.c)
 *     sub_180281EC0 @ 0x180281EC0 (sub_180281EC0.c)
 *     sub_180282030 @ 0x180282030 (sub_180282030.c)
 * Callees:
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_180135968 @ 0x180135968 (sub_180135968.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 */

char sub_180041308()
{
  int v0; // eax
  char v1; // bl
  int v3; // eax

  v0 = dword_18075F328;
  v1 = 0;
  if ( !dword_18075F328 )
  {
    v3 = sub_180135968(L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell", L"AllowTitlebarOverlay");
    if ( v3 == -1 )
    {
      if ( !(unsigned int)sub_18013CE34() )
      {
        v0 = 1;
        dword_18075F328 = 1;
        goto LABEL_2;
      }
    }
    else if ( v3 )
    {
      dword_18075F328 = 1;
      return sub_1801319A4();
    }
    dword_18075F328 = 2;
    return v1;
  }
LABEL_2:
  if ( v0 == 1 )
    return sub_1801319A4();
  return v1;
}
