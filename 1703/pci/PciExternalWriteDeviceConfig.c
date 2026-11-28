/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x1C00089AC
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C0008930 (PciBusInterface_SetBusData.c)
 *     PciWriteDeviceSpace @ 0x1C0012584 (PciWriteDeviceSpace.c)
 * Callees:
 *     PciWriteDeviceConfigEx @ 0x1C0008B50 (PciWriteDeviceConfigEx.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0009D0C (PciVerifierRetrieveFailureData.c)
 *     memmove @ 0x1C000A980 (memmove.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001228C (WPP_RECORDER_SF_qDD.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  __int64 v6; // rbx
  unsigned __int64 v8; // r9
  unsigned int v9; // edi
  char v10; // dl
  bool v11; // cc
  unsigned __int8 v12; // al
  unsigned __int8 CurrentIrql; // r15
  char *v14; // rbp
  bool v16; // cc
  __int64 v17; // rcx
  __int64 v18; // r9
  int Default; // eax
  __int16 v20; // dx
  __int64 FailureData; // rax
  unsigned __int16 v22; // [rsp+88h] [rbp+10h]

  v22 = a2;
  v6 = a4;
  v8 = *(_QWORD *)(a1 + 1432);
  v9 = v6 + Size;
  if ( (unsigned int)v6 + Size > ((v8 & 0x10000) != 0 ? 4096 : 256) )
    return 3221225488LL;
  if ( *(_DWORD *)(a1 + 1204) == 3 && *(_DWORD *)(a1 + 1032) == 4 )
  {
    v17 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(v17 + 96) )
      LODWORD(v18) = ((*(_DWORD *)(v17 + 616) >> 8) & 1) == 0;
    else
      v18 = (v8 >> 29) & 1;
    if ( (_DWORD)v18 )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(v17 + 728),
        a2,
        6,
        15,
        (__int64)&WPP_476bb1f953fd38219f2d0b7c7cab7b70_Traceguids,
        a1,
        v6,
        Size);
      return 3221225488LL;
    }
  }
  v10 = 0;
  if ( *(_BYTE *)(a1 + 44) )
  {
    if ( *(_BYTE *)(a1 + 44) == 1 )
    {
      if ( ((unsigned int)v6 >= 0x10 || v9 - 1 >= 0x10) && (unsigned int)v6 < 0x18
        || ((unsigned int)v6 >= 0x18 || v9 - 1 >= 0x18) && (unsigned int)v6 < 0x1B
        || ((unsigned int)v6 >= 0x1C || v9 - 1 >= 0x1C) && (unsigned int)v6 < 0x1E
        || ((unsigned int)v6 >= 0x20 || v9 - 1 >= 0x20) && (unsigned int)v6 < 0x34
        || ((unsigned int)v6 >= 0x38 || v9 - 1 >= 0x38) && (unsigned int)v6 < 0x3C )
      {
        goto LABEL_63;
      }
      if ( (unsigned int)v6 < 0x3E && v9 - 1 < 0x3E )
        goto LABEL_9;
      v11 = (unsigned int)v6 <= 0x3F;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 44) != 2 )
        goto LABEL_9;
      if ( ((unsigned int)v6 >= 0x10 || v9 - 1 >= 0x10) && (unsigned int)v6 < 0x14
        || ((unsigned int)v6 >= 0x18 || v9 - 1 >= 0x18) && (unsigned int)v6 < 0x1B )
      {
        goto LABEL_63;
      }
      if ( (unsigned int)v6 < 0x1C && v9 - 1 < 0x1C )
        goto LABEL_9;
      v11 = (unsigned int)v6 <= 0x3B;
    }
LABEL_8:
    if ( !v11 )
      goto LABEL_9;
LABEL_63:
    v10 = 1;
    goto LABEL_9;
  }
  if ( ((unsigned int)v6 >= 0x10 || v9 - 1 >= 0x10) && (unsigned int)v6 < 0x28 )
    goto LABEL_63;
  if ( (unsigned int)v6 >= 0x30 || v9 - 1 >= 0x30 )
  {
    v11 = (unsigned int)v6 <= 0x33;
    goto LABEL_8;
  }
LABEL_9:
  v12 = *(_BYTE *)(a1 + 47);
  if ( v12 && (unsigned int)v6 <= (unsigned int)v12 + 7 && v9 > v12 )
    v10 = 1;
  if ( v10 )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_qDD(Default, v20, 7, 16, (__int64)&WPP_476bb1f953fd38219f2d0b7c7cab7b70_Traceguids, a1, v6, Size);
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
      v6,
      Size);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v14 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, Size);
  }
  else
  {
    v14 = a3;
  }
  if ( *(_BYTE *)(a1 + 45) )
  {
    v16 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 < 0x3C )
    {
      if ( v9 - 1 < 0x3C )
        goto LABEL_14;
      v16 = (unsigned int)v6 <= 0x3C;
    }
    if ( v16 )
      v14[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1020);
  }
LABEL_14:
  PciWriteDeviceConfigEx(a1, v22, v14, (unsigned int)v6, Size);
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
