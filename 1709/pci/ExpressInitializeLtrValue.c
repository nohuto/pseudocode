/*
 * XREFs of ExpressInitializeLtrValue @ 0x1C003FA78
 * Callers:
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     ExpressSaveLtrCapability @ 0x1C001B004 (ExpressSaveLtrCapability.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003F8DC (PciEvaluateDsmMethodForLtr.c)
 */

void __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  int v1; // edx
  _DWORD *v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  void (__fastcall *v8)(_QWORD, __int64); // rax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 || v1 == 1 )
    goto LABEL_21;
  if ( v1 == 4 )
    goto LABEL_10;
  if ( v1 == 5 )
  {
LABEL_21:
    if ( *(_WORD *)(a1 + 1556) )
    {
      ExpressSaveLtrCapability(a1, &v9, 0);
      ExpressSaveLtrCapability(a1, &v9, 1);
      if ( !*(_DWORD *)(a1 + 1564) )
      {
        v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1084LL);
        if ( v4 )
        {
          *(_DWORD *)(a1 + 1564) = v4;
          *(_WORD *)(a1 + 44) |= 0x400u;
        }
      }
      v5 = *(_QWORD *)(a1 + 8);
      v6 = *(_QWORD *)(v5 + 80);
      if ( (*(_DWORD *)(v6 + 648) & 0x20000000) != 0 || (*(_QWORD *)(v5 + 1440) & 0x8000000000LL) != 0 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v6 + 96) + 672LL);
        v8 = *(void (__fastcall **)(_QWORD, __int64))(v7 + 64);
        if ( v8 )
        {
          if ( *(_DWORD *)(v7 + 1084) )
          {
            LOBYTE(v6) = 1;
            v8(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 696LL), v6);
          }
        }
      }
    }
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
          ExpressSaveLtrCapability(a1, &v9, 0);
          ExpressSaveLtrCapability(a1, &v9, 1);
        }
      }
      return;
    }
    goto LABEL_21;
  }
LABEL_10:
  if ( (v1 == 4 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1084LL))
    && (v3 = (_DWORD *)(a1 + 1556),
        (int)PciEvaluateDsmMethodForLtr(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 64LL), (unsigned int *)(a1 + 1556)) >= 0) )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 760LL),
        3u,
        4u,
        0xAu,
        (__int64)&WPP_b967f229e99a3139dfb8900734f0488a_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) & 0x1F,
        (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) >> 5);
  }
  else
  {
    v3 = (_DWORD *)(a1 + 1556);
    if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
      *v3 = 0;
    else
      *v3 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 96LL) + 672LL) + 1084LL);
  }
  if ( *v3 )
    *(_WORD *)(a1 + 44) |= 0x400u;
}
