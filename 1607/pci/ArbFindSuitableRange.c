/*
 * XREFs of ArbFindSuitableRange @ 0x1C003CCB0
 * Callers:
 *     PciIoArbiter_FindSuitableRange @ 0x1C003CC20 (PciIoArbiter_FindSuitableRange.c)
 * Callees:
 *     RtlFindRange_0 @ 0x1C0008ED2 (RtlFindRange_0.c)
 *     ArbShareDriverExclusive @ 0x1C003D0D0 (ArbShareDriverExclusive.c)
 */

char __fastcall ArbFindSuitableRange(__int64 a1, __int64 a2)
{
  ULONG Flags; // r10d
  ULONGLONG v4; // rdx
  ULONGLONG v6; // r8
  __int64 v7; // r9
  int v8; // eax
  char result; // al

  Flags = 0;
  v4 = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)(a2 + 24);
  if ( v4 > v6 )
    return 0;
  v7 = *(_QWORD *)(a2 + 40);
  if ( *(_QWORD *)(v7 + 16) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL) & 0xFFFFFFFD) == 0 )
      *(_BYTE *)(a2 + 67) |= 1u;
    if ( (*(_BYTE *)(a2 + 64) & 8) != 0 )
      Flags = 2;
    v8 = *(_DWORD *)(v7 + 36);
    if ( (v8 & 1) != 0 )
      Flags |= 1u;
    if ( (v8 & 8) != 0 )
      *(_BYTE *)(a2 + 67) |= 0x40u;
    if ( RtlFindRange_0(
           *(PRTL_RANGE_LIST *)(a1 + 48),
           v4,
           v6,
           *(_QWORD *)(v7 + 16),
           *(_QWORD *)(v7 + 24),
           Flags,
           *(_BYTE *)(a2 + 67),
           *(PVOID *)(a1 + 320),
           *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 328),
           (PULONGLONG)a2) >= 0 )
    {
      *(_QWORD *)(a2 + 8) = *(_QWORD *)a2 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
      return 1;
    }
    if ( (unsigned __int8)ArbShareDriverExclusive(a1, a2) )
      return 1;
    return (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 272))(a1, a2);
  }
  else
  {
    *(_QWORD *)a2 = v4;
    result = 1;
    *(_QWORD *)(a2 + 8) = v4;
  }
  return result;
}
