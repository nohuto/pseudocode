/*
 * XREFs of ?_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z @ 0x180098374
 * Callers:
 *     ?_LoadResource@CFileSysItemString@@IEAAHXZ @ 0x180097CC8 (-_LoadResource@CFileSysItemString@@IEAAHXZ.c)
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180460A08 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 * Callees:
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall CFileSysItemString::_ResourceName(CFileSysItemString *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  const CHAR *v4; // rax
  const CHAR *v5; // rsi
  unsigned __int64 v6; // rax

  v2 = 0;
  *a2 = 0;
  v4 = (const CHAR *)*((_QWORD *)this + 74);
  if ( v4 )
  {
    if ( *((_WORD *)v4 + 1) >= 7u && *((_WORD *)v4 + 18) )
    {
      v5 = &v4[*((unsigned __int16 *)v4 + 18)];
      v6 = ualstrlenW(v5) + 1;
      if ( v6 <= 0x104 )
      {
        memcpy_0(a2, v5, 2 * v6);
        return 1;
      }
    }
    else if ( *((_WORD *)v4 + 9) )
    {
      SHAnsiToUnicode(&v4[*((unsigned __int16 *)v4 + 9)], a2, 260);
      return 1;
    }
  }
  return v2;
}
