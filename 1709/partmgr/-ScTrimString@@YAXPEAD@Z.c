/*
 * XREFs of ?ScTrimString@@YAXPEAD@Z @ 0x1C0025648
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C0025570 (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     memmove @ 0x1C0009BC0 (memmove.c)
 */

void __fastcall ScTrimString(char *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  int v4; // eax
  char *v5; // rdi
  int v6; // ebp
  __int64 i; // rdi

  v1 = -1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( (_DWORD)v3 )
  {
    v4 = v3 - 1;
    if ( v4 >= 0 )
    {
      v5 = &a1[v4];
      do
      {
        if ( !isspace(*v5) )
          break;
        *v5-- = 0;
      }
      while ( v5 - a1 >= 0 );
    }
    do
      ++v1;
    while ( a1[v1] );
    if ( (_DWORD)v1 )
    {
      v6 = 0;
      for ( i = 0LL; i < (int)v1; ++i )
      {
        if ( !isspace(a1[i]) )
          break;
        ++v6;
      }
      memmove(a1, &a1[v6], (int)v1 - v6 + 1);
    }
  }
}
