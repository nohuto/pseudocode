/*
 * XREFs of ?_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z @ 0x180007700
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800072A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCtfmonProcessInfo::_GetPath(CCtfmonProcessInfo *this, char *a2, unsigned int a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  signed __int64 v5; // r9
  unsigned __int16 v6; // ax

  v3 = a3;
  if ( (unsigned __int64)a3 - 1 > 0x7FFFFFFE )
  {
    if ( !a3 )
      return 1LL;
  }
  else
  {
    v4 = 2147483646LL - a3;
    v5 = (char *)L"ctfmon.exe" - a2;
    while ( v4 + v3 )
    {
      v6 = *(_WORD *)&a2[v5];
      if ( !v6 )
        break;
      *(_WORD *)a2 = v6;
      a2 += 2;
      if ( !--v3 )
        goto LABEL_6;
    }
    if ( !v3 )
LABEL_6:
      a2 -= 2;
  }
  *(_WORD *)a2 = 0;
  return 1LL;
}
