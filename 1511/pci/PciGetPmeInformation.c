/*
 * XREFs of PciGetPmeInformation @ 0x1C0007B10
 * Callers:
 *     PciPmeInterface_GetInformation @ 0x1C0007B00 (PciPmeInterface_GetInformation.c)
 *     PciDevice_WaitWake @ 0x1C0011CF0 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C0011F34 (PciDevice_WakeTriggered.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C00104B8 (WPP_RECORDER_SF_DDDDDD.c)
 */

__int64 __fastcall PciGetPmeInformation(__int64 a1, char *a2, char *a3, bool *a4)
{
  char v4; // bp
  bool v5; // r12
  char v6; // r13
  __int64 result; // rax
  unsigned __int8 v12; // cl
  unsigned int v13; // r8d
  ULONG_PTR v14; // r15
  __int64 v15; // rax
  __int64 v16; // [rsp+90h] [rbp+8h] BYREF

  v16 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  result = *(unsigned int *)(a1 + 1448);
  if ( (result & 0x20000000) != 0 )
    goto LABEL_13;
  v12 = *(_BYTE *)(a1 + 47);
  if ( !v12 )
    goto LABEL_13;
  v4 = 1;
  if ( *(_DWORD *)(a1 + 1204) == 3 && *(_DWORD *)(a1 + 1032) == 4 )
  {
    v15 = *(_QWORD *)(a1 + 80);
    if ( !*(_QWORD *)(v15 + 96) )
    {
      result = *(unsigned int *)(a1 + 1432);
      if ( (result & 0x20000000) == 0 )
        goto LABEL_4;
LABEL_25:
      v5 = (*(_DWORD *)(a1 + 1432) & 0x1000LL) != 0;
      goto LABEL_13;
    }
    result = *(unsigned int *)(v15 + 608);
    if ( (result & 0x100) == 0 )
      goto LABEL_25;
  }
LABEL_4:
  v13 = 256;
  v14 = v12;
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
    v13 = 4096;
  if ( (unsigned int)v12 + 8 > v13 )
  {
    result = WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), *(_DWORD *)(a1 + 28) & 0x1F, v13, 11);
    v16 = -1LL;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                       + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v16,
               v12,
               8);
    if ( (_DWORD)result != 8 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v14, 1uLL);
  }
  if ( (_BYTE)v16 == 1 )
  {
    result = WORD2(v16);
    if ( (v16 & 0x10000000000LL) != 0 )
      v5 = 1;
    if ( (v16 & 0x800000000000LL) != 0 )
      v6 = 1;
  }
LABEL_13:
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v6;
  if ( a4 )
    *a4 = v5;
  return result;
}
