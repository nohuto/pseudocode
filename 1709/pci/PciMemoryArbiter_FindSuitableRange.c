/*
 * XREFs of PciMemoryArbiter_FindSuitableRange @ 0x1C0042E80
 * Callers:
 *     <none>
 * Callees:
 *     RtlFindRange_0 @ 0x1C000A365 (RtlFindRange_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     ArbShareDriverExclusive @ 0x1C00448E0 (ArbShareDriverExclusive.c)
 */

char __fastcall PciMemoryArbiter_FindSuitableRange(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // r9
  char v6; // dl
  ULONGLONG v7; // rdx
  int v8; // r11d
  ULONGLONG v9; // r10
  int v10; // ecx
  ULONG Flags; // r8d
  char result; // al

  v2 = *(_QWORD *)(a2 + 32);
  if ( (*(_DWORD *)(v2 + 44) & 1) != 0 )
    *(_BYTE *)(a2 + 67) |= 1u;
  *(_BYTE *)(a2 + 66) &= ~4u;
  v5 = *(_QWORD *)(a2 + 40);
  v6 = *(_BYTE *)(a2 + 66);
  if ( (*(_DWORD *)(v5 + 36) & 2) != 0 )
    *(_BYTE *)(a2 + 66) = v6 | 4;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 24);
  if ( v7 > v9 )
    return 0;
  if ( !*(_QWORD *)(v5 + 16) )
  {
    *(_QWORD *)a2 = v7;
    *(_QWORD *)(a2 + 8) = v7;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(v2 + 40) & 0xFFFFFFFD) == 0 )
    *(_BYTE *)(a2 + 67) |= 1u;
  if ( (*(_BYTE *)(a2 + 64) & 8) != 0 )
    v8 = 2;
  v10 = *(_DWORD *)(v5 + 36);
  Flags = v8 | 1;
  if ( (v10 & 1) == 0 )
    Flags = v8;
  if ( (v10 & 8) != 0 )
    *(_BYTE *)(a2 + 67) |= 0x40u;
  if ( RtlFindRange_0(
         *(PRTL_RANGE_LIST *)(a1 + 48),
         v7,
         v9,
         *(_QWORD *)(v5 + 16),
         *(_QWORD *)(v5 + 24),
         Flags,
         *(_BYTE *)(a2 + 67),
         *(PVOID *)(a1 + 320),
         *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 328),
         (PULONGLONG)a2) >= 0 )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
LABEL_17:
    result = 1;
LABEL_18:
    *(_WORD *)(a2 + 64) &= ~0x20u;
    return result;
  }
  if ( (unsigned __int8)ArbShareDriverExclusive(a1, a2) )
    goto LABEL_17;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 272))(a1, a2);
  if ( result )
    goto LABEL_18;
  return result;
}
