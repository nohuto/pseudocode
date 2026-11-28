/*
 * XREFs of TxfOpenFileCheckIdNoncached @ 0x1C01FE1F8
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0148338 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0169B14 (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0202750 (TxfOpenByNameInParentWithHandle.c)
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
  int v13; // ebx
  unsigned __int8 v14; // al
  int v15; // eax
  __int64 v16; // rsi
  int Object; // [rsp+20h] [rbp-B8h]
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  int HandleInformationa; // [rsp+28h] [rbp-B0h]
  _QWORD v21[3]; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v22[2]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-60h] BYREF

  v21[2] = a1;
  v21[1] = a2;
  v21[0] = 0LL;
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
      v22[0] = 0LL;
      v22[1] = 0LL;
      TxfOpenFileCheckId(a1, a2, 0LL, (__int64)v22, 0LL, 2, a5, 0LL, v21, 0LL);
      v15 = TxfOpenByNameInParentWithHandle(a1, a2, v21[0], v12, v11 >> 1, HandleInformationa, (__int64)a6, (__int64)a7);
    }
    else
    {
      v14 = TxfConvertTxfFileIdToMungedName((__int64 *)a4, (__int64)v23);
      v15 = TxfOpenByNameInTxfSubdir(
              a1,
              *(_QWORD *)(a2 + 208),
              (__int64)v23,
              (unsigned __int16)(2 * v14) >> 1,
              Object,
              HandleInformation,
              a6);
    }
    v13 = v15;
  }
  else
  {
    NtfsAcquireSharedFcb(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 168LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL),
      0);
    *a6 = NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL), 0, 2, 0LL, 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 168LL));
    v13 = ObReferenceObjectByHandle(*a6, 0, (POBJECT_TYPE)IoFileObjectType, 0, a7, 0LL);
    ObfDereferenceObject(*a7);
  }
  if ( v13 < 0 )
  {
    if ( v13 != -1073741766 && v13 != -1073741772 && v13 != -1072103368 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 2556594LL);
      ExRaiseStatus(v13);
    }
  }
  else
  {
    v16 = *(_QWORD *)(*((_QWORD *)*a7 + 3) + 168LL);
    NtfsAcquireSharedFcb(a1, v16, 0LL, 0);
    if ( (*(_DWORD *)(v16 + 4) & 0x40000) == 0 || *(_QWORD *)(v16 + 296) != *(_QWORD *)a4 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2556557LL);
      v13 = -1073741772;
    }
    NtfsReleaseFcb(a1, v16);
    if ( v13 < 0 )
    {
      ZwClose(*a6);
      *a6 = 0LL;
      *a7 = 0LL;
    }
  }
  return (unsigned int)v13;
}
