/*
 * XREFs of USBPORT_AllocateUsbAddress @ 0x1C0019ACC
 * Callers:
 *     USBPORT_InitializeDevice @ 0x1C0016ED0 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_AllocateUsbAddress(__int64 a1, _WORD *a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v4; // esi
  __int16 v5; // bp
  _RTL_BITMAP *PoolWithTag; // rax
  _RTL_BITMAP *v7; // rbx
  ULONG ClearBits; // edx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v4 = -1073741670;
  v5 = 0;
  if ( (*(_DWORD *)(v2 + 1328) & 0x4000) != 0 )
  {
    v7 = *(_RTL_BITMAP **)(v2 + 1080);
  }
  else
  {
    PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x20uLL, 0x70627375u);
    v7 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_7;
    memset(PoolWithTag, 0, 0x20uLL);
    RtlInitializeBitMap(v7, &v7[1].SizeOfBitMap, 0x80u);
    RtlClearAllBits(v7);
    RtlSetBit(v7, 0);
    *(_DWORD *)(v2 + 1328) |= 0x4000u;
    *(_QWORD *)(v2 + 1080) = v7;
  }
  if ( v7 )
  {
    ClearBits = RtlFindClearBits(v7, 1u, 1u);
    if ( ClearBits - 1 <= 0x7E )
    {
      v5 = ClearBits;
      RtlSetBit(v7, ClearBits);
      v4 = 0;
    }
  }
LABEL_7:
  result = v4;
  *a2 = v5;
  return result;
}
