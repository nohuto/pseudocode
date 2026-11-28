/*
 * XREFs of ?_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z @ 0x1801760D0
 * Callers:
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180175454 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 * Callees:
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

__int64 __fastcall CFileSysItemString::_ResourceName(CFileSysItemString *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  const CHAR *v4; // rax
  const CHAR *v6; // rsi
  unsigned __int64 v7; // rax

  v2 = 0;
  *a2 = 0;
  v4 = (const CHAR *)*((_QWORD *)this + 74);
  if ( v4 )
  {
    if ( *((_WORD *)v4 + 1) >= 7u && *((_WORD *)v4 + 18) )
    {
      v6 = &v4[*((unsigned __int16 *)v4 + 18)];
      v7 = ualstrlenW(v6) + 1;
      if ( v7 > 0x104 )
        return v2;
      memcpy_0(a2, v6, 2 * v7);
    }
    else
    {
      if ( !*((_WORD *)v4 + 9) )
        return v2;
      SHAnsiToUnicode(&v4[*((unsigned __int16 *)v4 + 9)], a2, 260);
    }
    return 1;
  }
  return v2;
}
