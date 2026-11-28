/*
 * XREFs of ExpressInitializeLtrValue @ 0x1C00396FC
 * Callers:
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006AFC (WPP_RECORDER_SF_DD.c)
 *     ExpressSaveLtrCapability @ 0x1C0017D2C (ExpressSaveLtrCapability.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0039538 (PciEvaluateDsmMethodForLtr.c)
 */

void __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  int v1; // edx
  _DWORD *v3; // rdi
  int v4; // eax
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 || v1 == 1 )
    goto LABEL_32;
  switch ( v1 )
  {
    case 4:
      goto LABEL_4;
    case 5:
      goto LABEL_32;
    case 6:
LABEL_4:
      if ( (v1 == 4
         || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1076LL))
        && (v3 = (_DWORD *)(a1 + 1556),
            (int)PciEvaluateDsmMethodForLtr(
                   *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 64LL),
                   (unsigned int *)(a1 + 1556)) >= 0) )
      {
        if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 720LL),
            3u,
            4u,
            0xAu,
            (__int64)&WPP_1f05db904b0138c1186252af48ffcb15_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) & 0x1F,
            (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) >> 5);
      }
      else
      {
        v3 = (_DWORD *)(a1 + 1556);
        if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
          *v3 = 0;
        else
          *v3 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1076LL);
      }
      if ( !*v3 )
        return;
LABEL_29:
      *(_WORD *)(a1 + 44) |= 0x400u;
      return;
    case 7:
LABEL_32:
      if ( !*(_WORD *)(a1 + 1556) )
        return;
      ExpressSaveLtrCapability(a1, &v5, 0);
      ExpressSaveLtrCapability(a1, &v5, 1);
      if ( *(_DWORD *)(a1 + 1564) )
        return;
      v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1076LL);
      if ( !v4 )
        return;
      *(_DWORD *)(a1 + 1564) = v4;
      goto LABEL_29;
  }
  if ( (v1 == 9 || v1 == 10) && *(_WORD *)(a1 + 1556) )
  {
    ExpressSaveLtrCapability(a1, &v5, 0);
    ExpressSaveLtrCapability(a1, &v5, 1);
  }
}
