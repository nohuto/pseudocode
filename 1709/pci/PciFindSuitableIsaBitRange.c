/*
 * XREFs of PciFindSuitableIsaBitRange @ 0x1C004D1C0
 * Callers:
 *     PciIoArbiter_FindSuitableRange @ 0x1C0044460 (PciIoArbiter_FindSuitableRange.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciFindSuitableIsaBitRange(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  BOOLEAN result; // al
  __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  ULONG v8; // r15d
  unsigned int v9; // eax
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  ULONGLONG v13; // r14
  __int64 v14; // r8
  BOOLEAN Available; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v4 + 8) != WPP_MAIN_CB.Dpc.DeferredRoutine )
    return 0;
  if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v4 + 64) + 44LL) - 1) > 1u )
    return 0;
  v6 = *(_QWORD *)(a2 + 40);
  v7 = *(_QWORD *)(a2 + 24);
  if ( v7 < *(_QWORD *)(v6 + 16) + 1LL )
    return 0;
  *(_BYTE *)(a2 + 67) |= 0x10u;
  v8 = (*(unsigned __int16 *)(a2 + 64) >> 2) & 2 | 1;
  v9 = 1024;
  if ( (*(_DWORD *)(v6 + 36) & 1) == 0 )
    v8 = (*(unsigned __int16 *)(a2 + 64) >> 2) & 2;
  if ( *(_QWORD *)(v6 + 24) >= 0x400uLL )
    v9 = *(_DWORD *)(v6 + 24);
  v10 = v9;
  v11 = ~(v9 - 1LL) & (v7 - *(_QWORD *)(v6 + 16) + 1);
  result = 0;
  Available = 0;
  while ( v11 >= *(_QWORD *)(a2 + 16) )
  {
    v12 = *(_QWORD *)(v6 + 16);
    v13 = v11;
    if ( v11 < 0xFFFF )
    {
      while ( 1 )
      {
        v14 = v12;
        if ( v12 > 0x100 )
          v14 = 256LL;
        RtlIsRangeAvailable(
          *(PRTL_RANGE_LIST *)(a1 + 48),
          v13,
          v13 + v14 - 1,
          v8,
          *(_BYTE *)(a2 + 67),
          *(PVOID *)(a1 + 320),
          *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 328),
          &Available);
        result = Available;
        if ( !Available )
          break;
        if ( v12 > 0x400 )
        {
          v12 -= 1024LL;
          v13 += 1024LL;
          if ( v13 < 0xFFFF )
            continue;
        }
        *(_QWORD *)a2 = v11;
        *(_QWORD *)(a2 + 8) = v11 + *(_QWORD *)(v6 + 16) - 1LL;
        return result;
      }
    }
    if ( v11 < v10 )
      break;
    v11 -= v10;
  }
  return result;
}
