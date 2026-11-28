/*
 * XREFs of BaseRegNotifyClassKey @ 0x18007C044
 * Callers:
 *     RegNotifyChangeKeyValue @ 0x18007E0A0 (RegNotifyChangeKeyValue.c)
 * Callees:
 *     BaseRegGetKeySemantics @ 0x18003C980 (BaseRegGetKeySemantics.c)
 *     BaseRegGetUserAndMachineClass @ 0x18007BF14 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegGetBestAncestor @ 0x18007C4BC (BaseRegGetBestAncestor.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall BaseRegNotifyClassKey(
        HANDLE KeyHandle,
        HANDLE Event,
        __int64 a3,
        ULONG a4,
        BOOLEAN WatchTree,
        BOOLEAN Asynchronous)
{
  __int64 result; // rax
  int v9; // r15d
  int UserAndMachineClass; // eax
  HANDLE v11; // rdi
  int BestAncestor; // esi
  HANDLE v13; // rbx
  NTSTATUS v14; // eax
  HANDLE v15; // rcx
  __int64 v17[3]; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v19; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES SubordinateObjects; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[416]; // [rsp+D0h] [rbp-30h] BYREF

  v17[1] = 0x19200000000LL;
  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  memset_0(v22, 0, 0x192uLL);
  v17[0] = 0LL;
  v17[2] = (__int64)v22;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (__int64)v17);
  if ( (int)result < 0 )
    return result;
  Handle = 0LL;
  v19 = 0LL;
  v9 = 0;
  SubordinateObjects.ObjectName = 0LL;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(v17, KeyHandle, 16, &Handle, &v19);
  v11 = Handle;
  BestAncestor = UserAndMachineClass;
  v13 = v19;
  if ( UserAndMachineClass >= 0 )
  {
    if ( WatchTree )
    {
LABEL_4:
      BestAncestor = BaseRegGetBestAncestor(v17, Handle, v19, &SubordinateObjects);
      LOBYTE(v9) = SubordinateObjects.ObjectName != 0LL;
      if ( BestAncestor < 0 )
        goto LABEL_7;
      v14 = NtNotifyChangeMultipleKeys(
              KeyHandle,
              1u,
              &SubordinateObjects,
              Event,
              0LL,
              0LL,
              &LocalIoStatusBlock,
              a4,
              WatchTree,
              0LL,
              0,
              Asynchronous);
      goto LABEL_6;
    }
    if ( Handle )
    {
      if ( v19 )
        goto LABEL_4;
      v15 = Handle;
    }
    else
    {
      v15 = v19;
    }
    v14 = NtNotifyChangeKey(v15, Event, 0LL, 0LL, &LocalIoStatusBlock, a4, 0, 0LL, 0, Asynchronous);
LABEL_6:
    BestAncestor = v14;
  }
LABEL_7:
  if ( v11 && v11 != KeyHandle )
    NtClose(v11);
  if ( v13 && v13 != KeyHandle )
    NtClose(v13);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SubordinateObjects.ObjectName);
  return (unsigned int)BestAncestor;
}
