/*
 * XREFs of DetermineDiscardLayerId @ 0x1C0053160
 * Callers:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpIndicateSendControl @ 0x1C0052B94 (WfpIndicateSendControl.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00B9850 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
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
      goto LABEL_6;
    }
    if ( (unsigned __int16)a1 > 0xEu )
    {
      switch ( (unsigned __int16)a1 )
      {
        case 0x10u:
          v3 = 17;
          goto LABEL_6;
        case 0x12u:
          v3 = 19;
          goto LABEL_6;
        case 0x14u:
          v3 = 21;
          goto LABEL_6;
        case 0x16u:
          v3 = 23;
          goto LABEL_6;
        case 0x18u:
          v3 = 25;
          goto LABEL_6;
        case 0x1Au:
          v3 = 27;
          goto LABEL_6;
      }
    }
    else
    {
      if ( (unsigned __int16)a1 == 14 )
      {
        v3 = 15;
        goto LABEL_6;
      }
      if ( !(_WORD)a1 )
      {
        v3 = 1;
        goto LABEL_6;
      }
      switch ( (unsigned __int16)a1 )
      {
        case 4u:
          v3 = 5;
          goto LABEL_6;
        case 2u:
          v3 = 3;
          goto LABEL_6;
        case 6u:
          v3 = 7;
          goto LABEL_6;
        case 8u:
          v3 = 9;
          goto LABEL_6;
        case 0xAu:
          v3 = 11;
          goto LABEL_6;
        case 0xCu:
          v3 = 13;
          goto LABEL_6;
      }
    }
    goto LABEL_23;
  }
  if ( (unsigned __int16)a1 <= 0x2Au )
  {
    switch ( (unsigned __int16)a1 )
    {
      case 0x2Au:
        v3 = 43;
        goto LABEL_6;
      case 0x20u:
        v3 = 33;
LABEL_6:
        *a2 = v3;
        return v2;
      case 0x22u:
        v3 = 35;
        goto LABEL_6;
      case 0x1Eu:
        v3 = 31;
        goto LABEL_6;
      case 0x24u:
        v3 = 37;
        goto LABEL_6;
      case 0x26u:
        v3 = 39;
        goto LABEL_6;
      case 0x28u:
        v3 = 41;
        goto LABEL_6;
    }
    goto LABEL_23;
  }
  if ( (unsigned __int16)a1 == 48 )
  {
    v3 = 49;
    goto LABEL_6;
  }
  if ( (unsigned __int16)a1 == 46 )
  {
    v3 = 47;
    goto LABEL_6;
  }
  if ( (unsigned __int16)a1 != 44 )
  {
    switch ( (unsigned __int16)a1 )
    {
      case '2':
        v3 = 51;
        goto LABEL_6;
      case '4':
        v3 = 53;
        goto LABEL_6;
      case '6':
        v3 = 55;
        goto LABEL_6;
    }
LABEL_23:
    v2 = WfpReportSysErrorAsNtStatus(a1, (int)"DetermineDiscardLayerId", -1073741811);
    goto LABEL_24;
  }
  *a2 = 45;
LABEL_24:
  if ( v2 )
    WfpReportError(v2, "DetermineDiscardLayerId");
  return v2;
}
