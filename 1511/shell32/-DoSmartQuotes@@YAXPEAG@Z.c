/*
 * XREFs of ?DoSmartQuotes@@YAXPEAG@Z @ 0x18041EFA0
 * Callers:
 *     ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x18042BD10 (-_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DoSmartQuotes(unsigned __int16 *a1)
{
  PWSTR v1; // rax
  PWSTR v2; // rdi
  PWSTR v3; // rax
  PWSTR v4; // rbx

  v1 = StrChrW(a1, 0x22u);
  v2 = v1;
  if ( v1 )
  {
    v3 = StrChrW(v1 + 1, 0x22u);
    v4 = v3;
    if ( v3 )
    {
      if ( !StrChrW(v3 + 1, 0x22u) )
      {
        *v2 = 8220;
        *v4 = 8221;
      }
    }
  }
}
