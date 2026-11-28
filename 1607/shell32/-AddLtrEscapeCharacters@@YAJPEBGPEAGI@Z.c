/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180185DEC
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177410 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180185E90 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  const WCHAR *v3; // rbx
  LPWSTR v4; // rax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v3 = a1;
  if ( !*a1 )
    return 0LL;
  while ( *v3 == 92 )
  {
    v5 = StringCchCatW(a2, 260LL, (char *)word_180602048);
    v6 = v5;
    if ( v5 < 0 )
    {
      v8 = 78LL;
      goto LABEL_9;
    }
LABEL_4:
    v3 = CharNextW(v3);
    if ( !*v3 )
      return 0LL;
  }
  v4 = CharNextW(v3);
  v5 = StringCchCatNW(a2, 0x104uLL, v3, v4 - v3);
  v6 = v5;
  if ( v5 >= 0 )
    goto LABEL_4;
  v8 = 73LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
