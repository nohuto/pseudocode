/*
 * XREFs of DetermineDiscardLayerId @ 0x1C0059D8C
 * Callers:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00BE374 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall DetermineDiscardLayerId(__int64 a1, __int16 *a2)
{
  __int64 v2; // rbx
  __int16 v3; // ax

  v2 = 0LL;
  if ( (unsigned __int16)a1 <= 0x1Cu )
  {
    if ( (unsigned __int16)a1 == 28 )
    {
      v3 = 29;
      goto LABEL_5;
    }
    if ( (unsigned __int16)a1 > 0xEu )
    {
      switch ( (unsigned __int16)a1 )
      {
        case 0x10u:
          v3 = 17;
          goto LABEL_5;
        case 0x12u:
          v3 = 19;
          goto LABEL_5;
        case 0x14u:
          v3 = 21;
          goto LABEL_5;
        case 0x16u:
          v3 = 23;
          goto LABEL_5;
        case 0x18u:
          v3 = 25;
          goto LABEL_5;
        case 0x1Au:
          v3 = 27;
          goto LABEL_5;
      }
    }
    else
    {
      if ( (unsigned __int16)a1 == 14 )
      {
        v3 = 15;
        goto LABEL_5;
      }
      if ( !(_WORD)a1 )
      {
        v3 = 1;
        goto LABEL_5;
      }
      switch ( (unsigned __int16)a1 )
      {
        case 4u:
          v3 = 5;
          goto LABEL_5;
        case 2u:
          v3 = 3;
          goto LABEL_5;
        case 6u:
          v3 = 7;
          goto LABEL_5;
        case 8u:
          v3 = 9;
          goto LABEL_5;
        case 0xAu:
          v3 = 11;
          goto LABEL_5;
        case 0xCu:
          v3 = 13;
          goto LABEL_5;
      }
    }
    goto LABEL_25;
  }
  if ( (unsigned __int16)a1 <= 0x2Au )
  {
    switch ( (unsigned __int16)a1 )
    {
      case 0x2Au:
        v3 = 43;
        goto LABEL_5;
      case 0x20u:
        v3 = 33;
        goto LABEL_5;
      case 0x22u:
        v3 = 35;
        goto LABEL_5;
      case 0x1Eu:
        v3 = 31;
        goto LABEL_5;
      case 0x24u:
        v3 = 37;
        goto LABEL_5;
      case 0x26u:
        v3 = 39;
        goto LABEL_5;
      case 0x28u:
        v3 = 41;
        goto LABEL_5;
    }
    goto LABEL_25;
  }
  switch ( (unsigned __int16)a1 )
  {
    case '2':
      v3 = 51;
LABEL_5:
      *a2 = v3;
      return v2;
    case '0':
      v3 = 49;
      goto LABEL_5;
    case '.':
      v3 = 47;
      goto LABEL_5;
  }
  if ( (unsigned __int16)a1 != 44 )
  {
    if ( (unsigned __int16)a1 == 52 )
    {
      v3 = 53;
      goto LABEL_5;
    }
    if ( (unsigned __int16)a1 == 54 )
    {
      v3 = 55;
      goto LABEL_5;
    }
LABEL_25:
    v2 = WfpReportSysErrorAsNtStatus(a1, (int)"DetermineDiscardLayerId", -1073741811);
    goto LABEL_26;
  }
  *a2 = 45;
LABEL_26:
  if ( v2 )
    WfpReportError(v2, (int)"DetermineDiscardLayerId");
  return v2;
}
