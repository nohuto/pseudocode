/*
 * XREFs of ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1800FD448
 * Callers:
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1800FD550 (-_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1800FD620 (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelFolder::_TrimSpaces(CControlPanelFolder *this, unsigned __int16 *a2)
{
  unsigned __int16 v2; // cx
  unsigned __int16 *v3; // rax
  unsigned __int16 v4; // r8
  unsigned __int16 *v5; // rcx
  signed __int64 v6; // rax
  unsigned __int16 *v7; // rax

  v2 = *a2;
  v3 = a2;
  while ( v2 == 32 )
    v2 = *++v3;
  v4 = *v3;
  v5 = 0LL;
  if ( *v3 )
  {
    v6 = (char *)v3 - (char *)a2;
    do
    {
      *a2 = v4;
      if ( v4 != 32 )
        v5 = a2;
      v4 = *(unsigned __int16 *)((char *)++a2 + v6);
    }
    while ( v4 );
  }
  v7 = v5 + 1;
  if ( !v5 )
    v7 = a2;
  *v7 = 0;
}
