/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1802CE770
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802CE950 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180263844 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(WCHAR *a1, unsigned __int16 *a2)
{
  WCHAR *v3; // rdi
  LPWSTR v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  unsigned __int16 *v9; // rcx
  int v10; // ebx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  char *v15; // r9
  unsigned __int16 v16; // cx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v3 = a1;
  if ( !*a1 )
    return 0LL;
  while ( *v3 != 92 )
  {
    v4 = CharNextW(v3);
    v5 = StringCchCatNW(a2, 260LL, (size_t *)v3, v4 - v3);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
LABEL_21:
    v3 = CharNextW(v3);
    if ( !*v3 )
      return 0LL;
  }
  v8 = 260LL;
  v9 = a2;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v10 = -2147024809;
  if ( v8 )
  {
    v10 = 0;
    v11 = 260 - v8;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v10 >= 0 )
  {
    v12 = &a2[v11];
    v10 = 0;
    v13 = 260 - v11;
    if ( v11 == 260 )
      goto LABEL_19;
    v14 = 2147483646LL;
    v15 = (char *)(&unk_18057EE78 - (_UNKNOWN *)v12);
    while ( v14 )
    {
      v16 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v15);
      if ( !v16 )
        break;
      *v12 = v16;
      --v14;
      ++v12;
      if ( !--v13 )
        goto LABEL_19;
    }
    if ( !v13 )
    {
LABEL_19:
      --v12;
      v10 = -2147024774;
    }
    *v12 = 0;
    if ( v10 >= 0 )
      goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x4E,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
