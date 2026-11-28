/*
 * XREFs of ?CompareCommand@CAutoplayHandler@@UEAAJPEBGPEAH@Z @ 0x1802DA400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::CompareCommand(CAutoplayHandler *this, const unsigned __int16 *a2, int *a3)
{
  const WCHAR *v5; // rdx
  int v6; // eax

  if ( a2 )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 8);
    if ( v5 )
    {
      v6 = StrCmpIW(a2, v5);
LABEL_7:
      *a3 = v6;
      return 0LL;
    }
LABEL_6:
    v6 = 1;
    goto LABEL_7;
  }
  if ( *((_QWORD *)this + 8) )
    goto LABEL_6;
  *a3 = 0;
  return 0LL;
}
