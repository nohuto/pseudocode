/*
 * XREFs of PciMaskMsiInterrupt @ 0x1C00094A0
 * Callers:
 *     PciDisableInterrupts @ 0x1C00194B0 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0013C88 (WPP_RECORDER_SF_DDDDDD_ea_1C0013C88.c)
 */

__int64 __fastcall PciMaskMsiInterrupt(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v2; // r8d
  unsigned int v3; // edi
  int v5; // r8d
  __int16 v6; // ax
  unsigned int v7; // edi
  __int64 result; // rax
  _WORD v9[15]; // [rsp+62h] [rbp-26h] BYREF

  v1 = 4096;
  v2 = 4096;
  v3 = *(unsigned __int8 *)(a1 + 52) + 2;
  if ( (*(_DWORD *)(a1 + 1440) & 0x10000) == 0 )
    v2 = 256;
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 52) + 4 > v2 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), *(_DWORD *)(a1 + 28) & 0x1F, v2, 11);
    v6 = -1;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                            + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           v9,
           v3,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v3, 1uLL);
    v6 = v9[0];
  }
  v7 = *(unsigned __int8 *)(a1 + 52) + 2;
  v9[0] = v6 & 0xFFFE;
  if ( (*(_DWORD *)(a1 + 1440) & 0x10000) == 0 )
    v1 = 256;
  if ( v7 + 2 > v1 )
    return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), *(_DWORD *)(a1 + 28) & 0x1F, v5, 13);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                         + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 24),
             *(unsigned int *)(a1 + 28),
             v9,
             v7,
             2);
  if ( (_DWORD)result != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v7, 0LL);
  return result;
}
