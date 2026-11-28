/*
 * XREFs of ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x180334560
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F41F0 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?_IsBreakChar@CAutoComplete@@KAHG@Z @ 0x180335188 (-_IsBreakChar@CAutoComplete@@KAHG@Z.c)
 */

__int64 __fastcall CAutoComplete::EditWordBreakProcW(LPCWSTR lpszStart, int a2, int a3, int a4)
{
  int v4; // esi
  const WCHAR *v6; // rdi
  const WCHAR *v7; // rbx
  int v8; // r9d
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // cx
  const WCHAR *v11; // rbp
  bool v12; // zf
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rax

  v4 = 0;
  v6 = lpszStart;
  v7 = &lpszStart[a2];
  if ( a4 )
  {
    v8 = a4 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *v7;
        dword_1805F4870 = 1;
        LODWORD(v7) = CAutoComplete::_IsBreakChar(v9);
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    else
    {
      v10 = *v7;
      dword_1805F4870 = 0;
      v11 = &v6[a3];
      LOBYTE(v4) = (unsigned int)CAutoComplete::_IsBreakChar(v10) == 0;
      v12 = v7 == v11;
LABEL_10:
      if ( !v12 )
      {
        while ( 1 )
        {
          v13 = CharNextW(v7);
          v7 = v13;
          if ( v13 == v11 )
            break;
          if ( !(unsigned int)CAutoComplete::_IsBreakChar(*v13) )
          {
            v12 = v4 == 0;
            goto LABEL_10;
          }
          v4 = 0;
        }
      }
      return (unsigned int)(v7 - v6);
    }
  }
  else
  {
    while ( 1 )
    {
      v14 = CharPrevW(lpszStart, v7);
      v7 = v14;
      if ( v14 == v6 )
        break;
      if ( (unsigned int)CAutoComplete::_IsBreakChar(*v14) )
      {
        if ( dword_1805F4870 || v4 )
          break;
      }
      else
      {
        dword_1805F4870 = 0;
        v4 = 1;
      }
      lpszStart = v6;
    }
    v7 -= (__int64)v6;
    if ( (int)v7 > 0 && (int)v7 < a3 )
      LODWORD(v7) = (_DWORD)v7 + 1;
  }
  return (unsigned int)v7;
}
