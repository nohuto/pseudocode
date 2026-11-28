/*
 * XREFs of ?PathSectionIsInvalid@@YAHPEBG@Z @ 0x180209AF0
 * Callers:
 *     PathIsInvalidW @ 0x180209BF8 (PathIsInvalidW.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     lstrcmpiW_0 @ 0x18000F3AC (lstrcmpiW_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall PathSectionIsInvalid(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  WCHAR *p_String; // rax
  int v3; // eax
  int v4; // esi
  wchar_t **v5; // r15
  int v6; // ebp
  __int64 i; // rdi
  WCHAR String; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+22h] [rbp-36h]
  int v11; // [rsp+2Ah] [rbp-2Eh]

  v1 = 0;
  String = 0;
  v10 = 0LL;
  v11 = 0;
  StringCchCopyW((unsigned __int16 *)&String, 7uLL, a1);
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
  v5 = off_18039F160;
  if ( v3 == 4 )
  {
    if ( (unsigned __int16)(WORD2(v10) - 48) <= 9u )
    {
      v4 = 2;
      WORD2(v10) = 0;
      v5 = off_18039F150;
      goto LABEL_8;
    }
    return 0LL;
  }
  if ( v3 != 3 )
    return 0LL;
LABEL_8:
  v6 = 0;
  for ( i = 0LL; i < v4; ++i )
  {
    if ( !lstrcmpiW_0((LPCWSTR)v5[i], &String) )
      break;
    ++v6;
  }
  LOBYTE(v1) = v6 != v4;
  return v1;
}
