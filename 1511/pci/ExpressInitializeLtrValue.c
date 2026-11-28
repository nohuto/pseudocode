/*
 * XREFs of ExpressInitializeLtrValue @ 0x1C003E610
 * Callers:
 *     PciDevice_Start @ 0x1C0030B90 (PciDevice_Start.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0005AFC (WPP_RECORDER_SF_DD.c)
 *     ExpressSaveLtrCapability @ 0x1C0017A60 (ExpressSaveLtrCapability.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003E7C8 (PciEvaluateDsmMethodForLtr.c)
 */

void __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  int v1; // edx
  _DWORD *v3; // rdi
  int v4; // eax
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 || v1 == 1 )
    goto LABEL_21;
  if ( v1 == 4 )
    goto LABEL_10;
  if ( v1 == 5 )
  {
LABEL_21:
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
LABEL_25:
    *(_WORD *)(a1 + 44) |= 0x400u;
    return;
  }
  if ( v1 != 6 )
  {
    if ( v1 != 7 )
    {
      if ( (unsigned int)(v1 - 9) <= 1 )
      {
        if ( *(_WORD *)(a1 + 1556) )
        {
          ExpressSaveLtrCapability(a1, &v5, 0);
          ExpressSaveLtrCapability(a1, &v5, 1);
        }
      }
      return;
    }
    goto LABEL_21;
  }
LABEL_10:
  if ( (v1 == 4 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1076LL))
    && (v3 = (_DWORD *)(a1 + 1556),
        (int)PciEvaluateDsmMethodForLtr(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL), a1 + 1556) >= 0) )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 720LL),
        3u,
        4u,
        0xAu,
        (__int64)&WPP_127e5ee19f184b18086060517c0f1eb3_Traceguids,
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
  if ( *v3 )
    goto LABEL_25;
}
