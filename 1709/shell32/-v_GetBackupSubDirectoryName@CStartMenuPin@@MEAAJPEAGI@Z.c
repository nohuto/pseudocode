/*
 * XREFs of ?v_GetBackupSubDirectoryName@CStartMenuPin@@MEAAJPEAGI@Z @ 0x1802B6090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuPin::v_GetBackupSubDirectoryName(CStartMenuPin *this, char *a2, unsigned int a3)
{
  __int64 v3; // rcx
  int v4; // r8d
  __int64 v5; // r9
  signed __int64 v6; // r10
  unsigned __int16 v7; // ax

  v3 = a3;
  v4 = 0;
  if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
  {
    v4 = 0;
    if ( v3 )
    {
      v5 = 2147483646 - v3;
      v6 = (char *)L"StartMenu" - a2;
      while ( v5 + v3 )
      {
        v7 = *(_WORD *)&a2[v6];
        if ( !v7 )
          break;
        *(_WORD *)a2 = v7;
        a2 += 2;
        if ( !--v3 )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      a2 -= 2;
      v4 = -2147024774;
    }
    goto LABEL_13;
  }
  if ( v3 )
LABEL_13:
    *(_WORD *)a2 = 0;
  return (unsigned int)v4;
}
