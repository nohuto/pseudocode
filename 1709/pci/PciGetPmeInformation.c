/*
 * XREFs of PciGetPmeInformation @ 0x1C00095D0
 * Callers:
 *     PciPmeInterface_GetInformation @ 0x1C00095B0 (PciPmeInterface_GetInformation.c)
 *     PciDevice_WaitWake @ 0x1C0014F30 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C0015184 (PciDevice_WakeTriggered.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0013C88 (WPP_RECORDER_SF_DDDDDD_ea_1C0013C88.c)
 */

__int64 __fastcall PciGetPmeInformation(__int64 a1, char *a2, char *a3, bool *a4)
{
  char v4; // bp
  bool v5; // r12
  __int64 result; // rax
  char v7; // r13
  unsigned __int8 v12; // cl
  unsigned int v13; // r8d
  ULONG_PTR v14; // r15
  unsigned __int64 v15; // rax
  __int64 v16; // [rsp+90h] [rbp+8h] BYREF

  v4 = 0;
  v16 = 0LL;
  v5 = 0;
  result = *(unsigned int *)(a1 + 1456);
  v7 = 0;
  if ( (result & 0x20000000) == 0 )
  {
    v12 = *(_BYTE *)(a1 + 47);
    if ( v12 )
    {
      v4 = 1;
      if ( *(_DWORD *)(a1 + 1204) == 3
        && *(_DWORD *)(a1 + 1032) == 4
        && ((v15 = *(_QWORD *)(a1 + 80), *(_QWORD *)(v15 + 96))
          ? (LOBYTE(v15) = ~BYTE1(*(_DWORD *)(v15 + 648)))
          : (v15 = (unsigned __int64)*(unsigned int *)(a1 + 1440) >> 29),
            result = v15 & 1,
            (_DWORD)result) )
      {
        v5 = (*(_DWORD *)(a1 + 1440) & 0x1000LL) != 0;
      }
      else
      {
        v13 = 4096;
        v14 = v12;
        if ( (*(_DWORD *)(a1 + 1440) & 0x10000) == 0 )
          v13 = 256;
        if ( (unsigned int)v12 + 8 > v13 )
        {
          WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), *(_DWORD *)(a1 + 28) & 0x1F, v13, 11);
          result = -1LL;
          v16 = -1LL;
        }
        else
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                              + 32LL))(
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
                 *(unsigned int *)(a1 + 24),
                 *(unsigned int *)(a1 + 28),
                 &v16,
                 v12,
                 8) != 8 )
            KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v14, 1uLL);
          result = v16;
        }
        if ( (_BYTE)result == 1 )
        {
          result = WORD2(v16);
          if ( (v16 & 0x10000000000LL) != 0 )
            v5 = 1;
          if ( (v16 & 0x800000000000LL) != 0 )
            v7 = 1;
        }
      }
    }
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v7;
  if ( a4 )
    *a4 = v5;
  return result;
}
