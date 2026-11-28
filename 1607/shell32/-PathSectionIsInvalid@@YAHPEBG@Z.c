/*
 * XREFs of ?PathSectionIsInvalid@@YAHPEBG@Z @ 0x180189D14
 * Callers:
 *     ?_CheckPortName@@YAJPEBG@Z @ 0x180189CA4 (-_CheckPortName@@YAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PathSectionIsInvalid(char *a1)
{
  unsigned int v1; // ebx
  WCHAR *p_String; // rax
  int v3; // eax
  int v4; // esi
  wchar_t **v5; // r15
  int v7; // ebp
  __int64 i; // rdi
  WCHAR String; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+22h] [rbp-36h]
  int v11; // [rsp+2Ah] [rbp-2Eh]

  v1 = 0;
  String = 0;
  v10 = 0LL;
  v11 = 0;
  StringCchCopyW((char *)&String, 7LL, a1);
  p_String = &String;
  if ( String )
  {
    do
    {
      if ( *p_String == 46 )
        break;
      ++p_String;
    }
    while ( *p_String );
  }
  *p_String = 0;
  v3 = lstrlenW(&String);
  v4 = 4;
  v5 = `PathSectionIsInvalid'::`2'::rgszPorts3;
  if ( v3 == 4 )
  {
    if ( (unsigned __int16)(WORD2(v10) - 48) > 9u )
      return 0LL;
    v4 = 2;
    WORD2(v10) = 0;
    v5 = `PathSectionIsInvalid'::`2'::rgszPorts4;
  }
  else if ( v3 != 3 )
  {
    return 0LL;
  }
  v7 = 0;
  for ( i = 0LL; i < v4; ++i )
  {
    if ( !lstrcmpiW(v5[i], &String) )
      break;
    ++v7;
  }
  LOBYTE(v1) = v7 != v4;
  return v1;
}
