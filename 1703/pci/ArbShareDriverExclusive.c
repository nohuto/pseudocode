/*
 * XREFs of ArbShareDriverExclusive @ 0x1C003FC60
 * Callers:
 *     PciMemoryArbiter_FindSuitableRange @ 0x1C003E180 (PciMemoryArbiter_FindSuitableRange.c)
 *     ArbFindSuitableRange @ 0x1C003F870 (ArbFindSuitableRange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     RtlGetFirstRange_0 @ 0x1C000A6B6 (RtlGetFirstRange_0.c)
 *     RtlGetNextRange_0 @ 0x1C000A6C2 (RtlGetNextRange_0.c)
 */

char __fastcall ArbShareDriverExclusive(__int64 a1, __int64 a2)
{
  char v3; // si
  __int64 v4; // rcx
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rax
  PRTL_RANGE v9; // rdx
  unsigned __int64 Start; // rcx
  unsigned __int64 v11; // rax
  bool v12; // cf
  unsigned __int8 Attributes; // r8
  _DEVICE_OBJECT *Owner; // rcx
  unsigned __int8 Flags; // al
  __int64 v17; // rdx
  __int64 v18; // rax
  PRTL_RANGE Range; // [rsp+30h] [rbp-58h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-50h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-48h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+60h] [rbp-28h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 32);
  v6 = *(_DWORD *)(v4 + 44);
  if ( (v6 & 2) != 0 )
  {
    v3 = 1;
  }
  else if ( (v6 & 4) == 0
         && IoGetDeviceProperty(
              *(PDEVICE_OBJECT *)(v4 + 32),
              DevicePropertyEnumeratorName,
              0xAu,
              PropertyBuffer,
              &ResultLength) >= 0 )
  {
    v7 = _wcsicmp(PropertyBuffer, L"ROOT") == 0;
    v8 = *(_QWORD *)(a2 + 32);
    if ( v7 )
    {
      *(_DWORD *)(v8 + 44) |= 2u;
      v3 = 1;
    }
    else
    {
      *(_DWORD *)(v8 + 44) |= 4u;
    }
  }
  RtlGetFirstRange_0(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  v9 = Range;
  if ( !Range )
    return 0;
  while ( 1 )
  {
    Start = v9->Start;
    v11 = *(_QWORD *)(a2 + 16);
    v12 = v11 < v9->Start;
    if ( v11 > v9->Start )
    {
      if ( v9->End < v11 )
        goto LABEL_10;
      v12 = v11 < Start;
    }
    if ( !v12 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = v9->Attributes;
      if ( (*(_BYTE *)(a2 + 67) & Attributes) == 0
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 || (Attributes & 2) != 0) )
      {
        Owner = (_DEVICE_OBJECT *)v9->Owner;
        if ( Owner )
        {
          if ( v3 )
          {
            Flags = v9->Flags;
            if ( (Flags & 0x40) == 0 )
            {
              if ( (Flags & 0x20) != 0
                || IoGetDeviceProperty(Owner, DevicePropertyEnumeratorName, 0xAu, PropertyBuffer, &ResultLength) < 0 )
              {
                goto LABEL_35;
              }
              if ( !_wcsicmp(PropertyBuffer, L"ROOT") )
              {
                Range->Flags |= 0x20u;
                goto LABEL_35;
              }
              Range->Flags |= 0x40u;
              v9 = Range;
            }
            v3 = 0;
          }
          v17 = *((_QWORD *)v9->Owner + 3);
          if ( v17 )
            break;
        }
      }
    }
LABEL_10:
    RtlGetNextRange_0(&Iterator, &Range, 1u);
    v9 = Range;
    if ( !Range )
      return 0;
  }
  while ( 1 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 24LL);
    if ( v18 )
      break;
LABEL_32:
    v17 = *(_QWORD *)(v17 + 24);
    if ( !v17 )
      goto LABEL_10;
  }
  while ( *(_QWORD *)(v17 + 8) != *(_QWORD *)(v18 + 8) )
  {
    v18 = *(_QWORD *)(v18 + 24);
    if ( !v18 )
      goto LABEL_32;
  }
LABEL_35:
  *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 )
    *(_BYTE *)(a2 + 66) |= 2u;
  return 1;
}
