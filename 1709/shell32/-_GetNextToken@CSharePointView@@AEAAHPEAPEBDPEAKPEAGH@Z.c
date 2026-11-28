/*
 * XREFs of ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z @ 0x1803D0DEC
 * Callers:
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x1803D198C (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 * Callees:
 *     ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x1803D1C10 (-_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z.c)
 */

__int64 __fastcall CSharePointView::_GetNextToken(
        CSharePointView *this,
        const char **a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned int v6; // ebx
  CSharePointView *v8; // rcx
  int v9; // r9d
  const char *v10; // rdx
  const char *v11; // rax
  CSharePointView *v12; // rcx
  int v13; // r9d
  const char *v14; // rdx

  v6 = 0;
  if ( !StrCmpNA(*a2, "<p>method=", 10) )
  {
    v6 = 1;
    v10 = *a2 + 10;
    *a3 = 1;
    v11 = CSharePointView::_ReturnResult(v8, v10, a4, v9);
LABEL_8:
    *a2 = v11;
    return v6;
  }
  if ( !StrCmpNA(*a2, "<p>webUrl=", 10) )
  {
    v14 = *a2 + 10;
    *a3 = 2;
LABEL_7:
    v11 = CSharePointView::_ReturnResult(v12, v14, a4, v13);
    v6 = 1;
    goto LABEL_8;
  }
  if ( !StrCmpNA(*a2, "<p>fileUrl=", 11) )
  {
    v14 = *a2 + 11;
    *a3 = 3;
    goto LABEL_7;
  }
  return v6;
}
