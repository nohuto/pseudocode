/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x1C00078F0
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C0007870 (PciBusInterface_SetBusData.c)
 *     PciWriteDeviceSpace @ 0x1C00103B8 (PciWriteDeviceSpace.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1C0008360 (PciVerifierRetrieveFailureData.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C00100D4 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C00104B8 (WPP_RECORDER_SF_DDDDDD.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  __int64 v6; // rcx
  ULONG_PTR v8; // rbx
  unsigned int v9; // r14d
  __int64 v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // rdx
  unsigned int v13; // r15d
  unsigned __int8 v14; // al
  unsigned __int8 CurrentIrql; // si
  char *v16; // r12
  bool v17; // cc
  int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // r10d
  __int64 v21; // r8
  __int64 v23; // r10
  int Default; // eax
  int v25; // edx
  __int64 FailureData; // rax

  v6 = *(_QWORD *)(a1 + 1432);
  v8 = a4;
  v9 = 256;
  v10 = a2;
  v11 = 256;
  v12 = 4096LL;
  if ( (v6 & 0x10000) != 0 )
    v11 = 4096;
  v13 = v8 + Size;
  if ( (unsigned int)v8 + Size > v11 )
    return 3221225488LL;
  if ( *(_DWORD *)(a1 + 1204) == 3 && *(_DWORD *)(a1 + 1032) == 4 )
  {
    v23 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(v23 + 96) )
    {
      if ( (*(_DWORD *)(v23 + 608) & 0x100) != 0 )
        goto LABEL_5;
    }
    else if ( (v6 & 0x20000000) == 0 )
    {
      goto LABEL_5;
    }
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(v23 + 720),
      v12,
      6,
      15,
      (__int64)&WPP_5b7e0624c7a5e6e29c335d4e8b2975a3_Traceguids,
      a1,
      v8,
      Size);
    return 3221225488LL;
  }
LABEL_5:
  LOBYTE(v12) = 0;
  if ( !*(_BYTE *)(a1 + 44) )
  {
    if ( ((unsigned int)v8 < 0x10 && v13 - 1 < 0x10 || (unsigned int)v8 >= 0x28)
      && ((unsigned int)v8 < 0x30 && v13 - 1 < 0x30 || (unsigned int)v8 > 0x33) )
    {
      goto LABEL_10;
    }
LABEL_46:
    LOBYTE(v12) = 1;
    goto LABEL_10;
  }
  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    if ( ((unsigned int)v8 >= 0x10 || v13 - 1 >= 0x10) && (unsigned int)v8 < 0x18
      || ((unsigned int)v8 >= 0x18 || v13 - 1 >= 0x18) && (unsigned int)v8 < 0x1B
      || ((unsigned int)v8 >= 0x1C || v13 - 1 >= 0x1C) && (unsigned int)v8 < 0x1E
      || ((unsigned int)v8 >= 0x20 || v13 - 1 >= 0x20) && (unsigned int)v8 < 0x34
      || ((unsigned int)v8 >= 0x38 || v13 - 1 >= 0x38) && (unsigned int)v8 < 0x3C
      || ((unsigned int)v8 >= 0x3E || v13 - 1 >= 0x3E) && (unsigned int)v8 <= 0x3F )
    {
      goto LABEL_46;
    }
  }
  else if ( *(_BYTE *)(a1 + 44) == 2
         && (((unsigned int)v8 >= 0x10 || v13 - 1 >= 0x10) && (unsigned int)v8 < 0x14
          || ((unsigned int)v8 >= 0x18 || v13 - 1 >= 0x18) && (unsigned int)v8 < 0x1B
          || ((unsigned int)v8 >= 0x1C || v13 - 1 >= 0x1C) && (unsigned int)v8 <= 0x3B) )
  {
    goto LABEL_46;
  }
LABEL_10:
  v14 = *(_BYTE *)(a1 + 47);
  if ( v14 && (unsigned int)v8 <= (unsigned int)v14 + 7 && v13 > v14 || (_BYTE)v12 )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v12, v10);
    LOBYTE(v25) = 2;
    WPP_RECORDER_SF_qDD(Default, v25, 7, 16, (__int64)&WPP_5b7e0624c7a5e6e29c335d4e8b2975a3_Traceguids, a1, v8, Size);
    FailureData = PciVerifierRetrieveFailureData(3LL);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 64),
      246LL,
      3LL,
      *(unsigned int *)(FailureData + 4),
      FailureData + 8,
      *(_QWORD *)(FailureData + 16),
      "%DevObj%Ulong%Ulong",
      *(_QWORD *)(a1 + 64),
      v8,
      Size);
    LOWORD(v10) = a2;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v16 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v16 = (char *)&WPP_MAIN_CB.Reserved + v8;
    memmove((char *)&WPP_MAIN_CB.Reserved + v8, a3, Size);
    LOWORD(v10) = a2;
  }
  if ( *(_BYTE *)(a1 + 45) )
  {
    v17 = (unsigned int)v8 <= 0x3C;
    if ( (unsigned int)v8 >= 0x3C )
      goto LABEL_17;
    if ( v13 - 1 >= 0x3C )
    {
      v17 = (unsigned int)v8 <= 0x3C;
LABEL_17:
      if ( v17 )
        v16[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 1020);
    }
  }
  v18 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
  v19 = (unsigned __int16)v10 + (v18 | (8 * (*(_DWORD *)(a1 + 28) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 24)))));
  v20 = (unsigned __int16)(v19 >> 8);
  v21 = (32 * (v19 & 7)) | ((unsigned __int8)v19 >> 3);
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
    v9 = 4096;
  if ( v13 > v9 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), v18, v21, 12);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                                  + 40LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
              v20,
              v21,
              v16,
              v8,
              Size) != Size )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v8, 0LL);
  }
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
