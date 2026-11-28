/*
 * XREFs of BaseRegNotifyClassKey @ 0x18005516C
 * Callers:
 *     RegNotifyChangeKeyValue @ 0x180055060 (RegNotifyChangeKeyValue.c)
 * Callees:
 *     BaseRegGetKeySemantics @ 0x180021B30 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x180055368 (BaseRegGetBestAncestor.c)
 *     BaseRegGetUserAndMachineClass @ 0x180056520 (BaseRegGetUserAndMachineClass.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall BaseRegNotifyClassKey(
        HANDLE KeyHandle,
        HANDLE Event,
        __int64 a3,
        ULONG a4,
        BOOLEAN WatchTree,
        BOOLEAN WatchSubtree)
{
  __int64 result; // rax
  int v9; // r15d
  int UserAndMachineClass; // eax
  HANDLE v11; // rdi
  int BestAncestor; // esi
  HANDLE v13; // rbx
  NTSTATUS v14; // eax
  HANDLE v15; // rcx
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v18; // [rsp+70h] [rbp-90h] BYREF
  int v19; // [rsp+78h] [rbp-88h] BYREF
  __int64 v20; // [rsp+7Ch] [rbp-84h]
  _DWORD v21[3]; // [rsp+84h] [rbp-7Ch]
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES SubordinateObjects; // [rsp+A0h] [rbp-60h] BYREF
  char v24; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v25[415]; // [rsp+D1h] [rbp-2Fh] BYREF

  v20 = 0LL;
  Source.Length = 0;
  *(_QWORD *)&Source.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Source.Buffer + 2) = 0;
  HIWORD(Source.Buffer) = 0;
  v24 = 0;
  memset_0(v25, 0, 0x191uLL);
  v21[0] = 402;
  *(_QWORD *)&v21[1] = &v24;
  v19 = 0;
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (__int64)&v19);
  if ( (int)result < 0 )
    return result;
  Handle = 0LL;
  v18 = 0LL;
  SubordinateObjects.ObjectName = 0LL;
  v9 = 0;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(&v19, KeyHandle, 16LL, &Handle, &v18);
  v11 = Handle;
  BestAncestor = UserAndMachineClass;
  v13 = v18;
  if ( UserAndMachineClass >= 0 )
  {
    if ( WatchTree )
    {
LABEL_4:
      BestAncestor = BaseRegGetBestAncestor(&v19, Handle, v18, &SubordinateObjects);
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
              WatchSubtree);
      goto LABEL_6;
    }
    if ( Handle )
    {
      if ( v18 )
        goto LABEL_4;
      v15 = Handle;
    }
    else
    {
      v15 = v18;
    }
    v14 = NtNotifyChangeKey(v15, Event, 0LL, 0LL, &LocalIoStatusBlock, a4, 0, 0LL, 0, WatchSubtree);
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
