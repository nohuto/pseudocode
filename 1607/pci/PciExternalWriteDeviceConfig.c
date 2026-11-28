/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x1C0007B40
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C0007AC0 (PciBusInterface_SetBusData.c)
 *     PciWriteDeviceSpace @ 0x1C0010908 (PciWriteDeviceSpace.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1C0008590 (PciVerifierRetrieveFailureData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00090C0 (memmove.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0010624 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0010A08 (WPP_RECORDER_SF_DDDDDD.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(__int64 a1, __int64 a2, char *a3, unsigned int a4, unsigned int Size)
{
  __int64 v6; // rcx
  unsigned int v7; // r14d
  ULONG_PTR v8; // rbx
  unsigned int v9; // eax
  __int64 v11; // r8
  unsigned int v12; // r15d
  unsigned __int8 v13; // al
  unsigned __int8 CurrentIrql; // si
  char *v15; // r12
  bool v16; // cc
  int v17; // edx
  unsigned int v18; // eax
  __int64 v19; // r8
  __int64 v21; // r10
  int Default; // eax
  int v23; // edx
  __int64 FailureData; // rax
  __int16 v25; // [rsp+98h] [rbp+10h]

  v25 = a2;
  v6 = *(_QWORD *)(a1 + 1432);
  v7 = 256;
  v8 = a4;
  v9 = 256;
  if ( (v6 & 0x10000) != 0 )
    v9 = 4096;
  v11 = (unsigned __int16)a2;
  v12 = a4 + Size;
  if ( a4 + Size > v9 )
    return 3221225488LL;
  if ( *(_DWORD *)(a1 + 1204) == 3 && *(_DWORD *)(a1 + 1032) == 4 )
  {
    v21 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(v21 + 96) )
    {
      if ( (*(_DWORD *)(v21 + 608) & 0x100) != 0 )
        goto LABEL_5;
    }
    else if ( (v6 & 0x20000000) == 0 )
    {
      goto LABEL_5;
    }
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(v21 + 720),
      a2,
      6,
      15,
      (__int64)&WPP_0b2ed17e233a3889e21b16e221cd698f_Traceguids,
      a1,
      a4,
      Size);
    return 3221225488LL;
  }
LABEL_5:
  LOBYTE(a2) = 0;
  if ( !*(_BYTE *)(a1 + 44) )
  {
    if ( (a4 < 0x10 && v12 - 1 < 0x10 || a4 >= 0x28) && (a4 < 0x30 && v12 - 1 < 0x30 || a4 > 0x33) )
      goto LABEL_10;
LABEL_46:
    LOBYTE(a2) = 1;
    goto LABEL_10;
  }
  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    if ( (a4 >= 0x10 || v12 - 1 >= 0x10) && a4 < 0x18
      || (a4 >= 0x18 || v12 - 1 >= 0x18) && a4 < 0x1B
      || (a4 >= 0x1C || v12 - 1 >= 0x1C) && a4 < 0x1E
      || (a4 >= 0x20 || v12 - 1 >= 0x20) && a4 < 0x34
      || (a4 >= 0x38 || v12 - 1 >= 0x38) && a4 < 0x3C
      || (a4 >= 0x3E || v12 - 1 >= 0x3E) && a4 <= 0x3F )
    {
      goto LABEL_46;
    }
  }
  else if ( *(_BYTE *)(a1 + 44) == 2
         && ((a4 >= 0x10 || v12 - 1 >= 0x10) && a4 < 0x14
          || (a4 >= 0x18 || v12 - 1 >= 0x18) && a4 < 0x1B
          || (a4 >= 0x1C || v12 - 1 >= 0x1C) && a4 <= 0x3B) )
  {
    goto LABEL_46;
  }
LABEL_10:
  v13 = *(_BYTE *)(a1 + 47);
  if ( v13 && a4 <= (unsigned int)v13 + 7 && v12 > v13 || (_BYTE)a2 )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, v11);
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_qDD(Default, v23, 7, 16, (__int64)&WPP_0b2ed17e233a3889e21b16e221cd698f_Traceguids, a1, v8, Size);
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
    LOWORD(v11) = v25;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v15 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v15 = (char *)&PciConfigDoubleBuffer + v8;
    memmove((char *)&PciConfigDoubleBuffer + v8, a3, Size);
    LOWORD(v11) = v25;
  }
  if ( *(_BYTE *)(a1 + 45) )
  {
    v16 = (unsigned int)v8 <= 0x3C;
    if ( (unsigned int)v8 >= 0x3C )
      goto LABEL_17;
    if ( v12 - 1 >= 0x3C )
    {
      v16 = (unsigned int)v8 <= 0x3C;
LABEL_17:
      if ( v16 )
        v15[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 1020);
    }
  }
  v17 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
  v18 = (unsigned __int16)v11 + (v17 | (8 * (*(_DWORD *)(a1 + 28) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 24)))));
  v19 = (32 * (v18 & 7)) | ((unsigned __int8)v18 >> 3);
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) != 0 )
    v7 = 4096;
  if ( v12 > v7 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), v17, v19, 12);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                                  + 40LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
              (unsigned __int16)(v18 >> 8),
              v19,
              v15,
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
