/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1800DC390
 * Callers:
 *     ?_ReplaceWithFriendlyMonitorName@CDisplayData@@CAXPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DFE18 (-_ReplaceWithFriendlyMonitorName@CDisplayData@@CAXPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1802990C0 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x1802CA2C4 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbCopyW(char *a1, unsigned __int64 a2, char *a3)
{
  unsigned __int64 v3; // rdx
  int v4; // r9d
  unsigned __int64 v5; // r10
  signed __int64 v6; // r8
  unsigned __int16 v7; // ax

  v3 = a2 >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
  {
    v4 = 0;
    if ( !v3 )
      goto LABEL_10;
    v5 = 2147483646 - v3;
    v6 = a3 - a1;
    do
    {
      if ( !(v5 + v3) )
        break;
      v7 = *(_WORD *)&a1[v6];
      if ( !v7 )
        break;
      *(_WORD *)a1 = v7;
      a1 += 2;
      --v3;
    }
    while ( v3 );
    if ( !v3 )
    {
LABEL_10:
      a1 -= 2;
      v4 = -2147024774;
    }
    goto LABEL_12;
  }
  if ( v3 )
LABEL_12:
    *(_WORD *)a1 = 0;
  return (unsigned int)v4;
}
