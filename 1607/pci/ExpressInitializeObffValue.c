/*
 * XREFs of ExpressInitializeObffValue @ 0x1C00395AC
 * Callers:
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0003D94 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A64 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDLLL @ 0x1C0017D68 (WPP_RECORDER_SF_DDLLL.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0039444 (PciEvaluateDsmMethodForObff.c)
 */

PDEVICE_OBJECT __fastcall ExpressInitializeObffValue(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  PDEVICE_OBJECT result; // rax
  int v5; // ecx
  int v6; // [rsp+20h] [rbp-48h]
  __int128 v7; // [rsp+50h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 && (*(_DWORD *)(a1 + 52) & 0xC0000) != 0 )
    *(_DWORD *)(a1 + 1552) = (*(unsigned __int16 *)(a1 + 44) >> 13) & 3;
  else
    *(_DWORD *)(a1 + 1552) = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 720LL),
      5u,
      4u,
      0xBu,
      (__int64)&WPP_1f05db904b0138c1186252af48ffcb15_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) & 0x1F,
      (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) >> 5,
      *(_DWORD *)(a1 + 1552));
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 4 )
    {
LABEL_8:
      v2 = (*(_DWORD *)(a1 + 52) >> 18) & 3;
      if ( v2 == 2 && *(_DWORD *)(a1 + 1552) != 3 || v2 == 1 && *(_DWORD *)(a1 + 1552) == 3 )
        *(_DWORD *)(a1 + 1552) = 0;
      if ( (int)PciEvaluateDsmMethodForObff(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 64LL), &v7) >= 0
        && (BYTE4(v7) & 8) != 0 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v3) = 5;
          WPP_RECORDER_SF_(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 720LL),
            v3,
            4,
            12,
            (__int64)&WPP_1f05db904b0138c1186252af48ffcb15_Traceguids);
        }
        *(_DWORD *)(a1 + 1552) = 3;
      }
      *(_WORD *)(a1 + 44) &= 0x9FFFu;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a1 != 5 )
    {
      if ( *(_DWORD *)a1 != 6 )
        goto LABEL_12;
      goto LABEL_8;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) )
    goto LABEL_12;
  switch ( (*(_DWORD *)(a1 + 52) >> 18) & 3 )
  {
    case 0:
LABEL_22:
      *(_DWORD *)(a1 + 1552) = 0;
      goto LABEL_12;
    case 1:
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1080LL) == 1 )
      {
        *(_DWORD *)(a1 + 1552) = 1;
        goto LABEL_12;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1080LL) == 2 )
      {
        *(_DWORD *)(a1 + 1552) = 2;
        goto LABEL_12;
      }
      goto LABEL_22;
    case 2:
      v5 = 0;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1080LL) == 3 )
        v5 = 3;
      break;
    default:
      if ( ((*(_DWORD *)(a1 + 52) >> 18) & 3) != 3 || !*(_DWORD *)(a1 + 1552) )
        goto LABEL_12;
      v5 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1080LL);
      break;
  }
  *(_DWORD *)(a1 + 1552) = v5;
LABEL_12:
  result = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (PDEVICE_OBJECT)WPP_RECORDER_SF_DDLLL(
                             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 720LL),
                             (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) >> 5,
                             (*(_DWORD *)(a1 + 52) >> 18) & 3,
                             (*(unsigned __int16 *)(a1 + 44) >> 13) & 3,
                             v6);
  return result;
}
