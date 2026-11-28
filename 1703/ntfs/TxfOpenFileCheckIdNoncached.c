/*
 * XREFs of TxfOpenFileCheckIdNoncached @ 0x1C01EF3B0
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0138454 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0158790 (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01F3970 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfOpenFileCheckIdNoncached(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        char a5,
        HANDLE *a6,
        PVOID *a7)
{
  __int16 v10; // ax
  unsigned __int16 v11; // r13
  int v12; // ebx
  __int64 v13; // r8
  NTSTATUS v14; // ebx
  unsigned __int8 v15; // al
  NTSTATUS v16; // eax
  __int64 v17; // rsi
  __int64 v18; // r8
  int Object; // [rsp+20h] [rbp-B8h]
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  int HandleInformationa; // [rsp+28h] [rbp-B0h]
  _QWORD v23[3]; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v24[2]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+78h] [rbp-60h] BYREF

  v23[2] = a1;
  v23[1] = a2;
  v23[0] = 0LL;
  v10 = *(_WORD *)(a4 + 8);
  v11 = 2 * v10;
  if ( 2 * v10 )
    v12 = a3 + *(unsigned __int16 *)(a4 + 10);
  else
    v12 = 0;
  if ( *(_QWORD *)a4 )
  {
    if ( v10 )
    {
      v24[0] = 0LL;
      v24[1] = 0LL;
      TxfOpenFileCheckId(a1, a2, 0LL, (__int64)v24, 0LL, 2, a5, 0LL, v23, 0LL);
      v16 = TxfOpenByNameInParentWithHandle(a1, a2, v23[0], v12, v11 >> 1, HandleInformationa, (__int64)a6, (__int64)a7);
    }
    else
    {
      v15 = TxfConvertTxfFileIdToMungedName((__int64 *)a4, (__int64)v25);
      v16 = TxfOpenByNameInTxfSubdir(
              a1,
              *(_QWORD *)(a2 + 208),
              (__int64)v25,
              (unsigned __int16)(2 * v15) >> 1,
              Object,
              HandleInformation,
              a6);
    }
    v14 = v16;
  }
  else
  {
    NtfsAcquireSharedFcb(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 168LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL),
      0);
    *a6 = NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL), 0, 2, 0LL, 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 168LL), v13);
    v14 = ObReferenceObjectByHandle(*a6, 0, (POBJECT_TYPE)IoFileObjectType, 0, a7, 0LL);
    ObfDereferenceObject(*a7);
  }
  if ( v14 < 0 )
  {
    if ( v14 != -1073741766 && v14 != -1073741772 && v14 != -1072103368 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v14, 2556594LL);
      ExRaiseStatus(v14);
    }
  }
  else
  {
    v17 = *(_QWORD *)(*((_QWORD *)*a7 + 3) + 168LL);
    NtfsAcquireSharedFcb(a1, v17, 0LL, 0);
    if ( (*(_DWORD *)(v17 + 4) & 0x40000) == 0 || *(_QWORD *)(v17 + 296) != *(_QWORD *)a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 2556557LL);
      v14 = -1073741772;
    }
    NtfsReleaseFcb(a1, v17, v18);
    if ( v14 < 0 )
    {
      ZwClose(*a6);
      *a6 = 0LL;
      *a7 = 0LL;
    }
  }
  return (unsigned int)v14;
}
