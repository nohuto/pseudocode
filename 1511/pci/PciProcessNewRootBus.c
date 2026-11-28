/*
 * XREFs of PciProcessNewRootBus @ 0x1C00395E8
 * Callers:
 *     PciAddDevice @ 0x1C0037770 (PciAddDevice.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C000601C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0006048 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C000658C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     PciQueryRootBusInterface @ 0x1C0038C90 (PciQueryRootBusInterface.c)
 *     ExpressProcessNewRootComplex @ 0x1C0039844 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall PciProcessNewRootBus(__int64 a1)
{
  PVOID PoolWithTag; // rax
  __int64 StartContext; // rdi
  int RootBusInterface; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ecx
  int v8; // ecx
  ULONGLONG v9; // rdx
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  EVENT_DATA_DESCRIPTOR *pData; // rax
  const void *v15; // rdx
  struct _KEVENT *v16; // rbx
  __int64 v17; // r14
  HANDLE ThreadHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DATA_DESCRIPTOR v22; // [rsp+80h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+A0h] [rbp-9h] BYREF
  char v24; // [rsp+B0h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+D0h] [rbp+27h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x598uLL, 0x42696350u);
  StartContext = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, 0x598uLL);
  *(_QWORD *)(StartContext + 16) = a1;
  *(_QWORD *)(a1 + 88) = StartContext;
  *(_QWORD *)(StartContext + 1112) = StartContext + 1104;
  *(_QWORD *)(StartContext + 1104) = StartContext + 1104;
  *(_QWORD *)(StartContext + 1128) = StartContext + 1120;
  *(_QWORD *)(StartContext + 1120) = StartContext + 1120;
  *(_QWORD *)(StartContext + 1144) = StartContext + 1136;
  *(_QWORD *)(StartContext + 1136) = StartContext + 1136;
  *(_QWORD *)(StartContext + 1160) = StartContext + 1152;
  *(_QWORD *)(StartContext + 1152) = StartContext + 1152;
  *(_QWORD *)(StartContext + 1176) = StartContext + 1168;
  *(_QWORD *)(StartContext + 1168) = StartContext + 1168;
  *(_QWORD *)(StartContext + 1192) = StartContext + 1184;
  *(_QWORD *)(StartContext + 1184) = StartContext + 1184;
  *(_QWORD *)(StartContext + 1208) = StartContext + 1200;
  *(_QWORD *)(StartContext + 1200) = StartContext + 1200;
  RootBusInterface = PciQueryRootBusInterface(StartContext);
  if ( RootBusInterface < 0 )
    goto LABEL_21;
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(StartContext + 32) + 64LL))(
    *(_QWORD *)(*(_QWORD *)(StartContext + 32) + 8LL),
    StartContext + 40);
  v7 = *(_DWORD *)(StartContext + 40);
  *(_DWORD *)(a1 + 240) = v7;
  v8 = v7 - 2;
  if ( !v8 )
    goto LABEL_11;
  if ( v8 == 1 )
  {
    RootBusInterface = ExpressProcessNewRootComplex(a1, v5, v6);
    if ( RootBusInterface >= 0 )
    {
      LOBYTE(v10) = (*(_DWORD *)(StartContext + 72) & 0x10) == 0;
      if ( ((unsigned __int8)v10 & ((PciSystemWideHackFlags & 0x80u) == 0)) != 0 )
      {
        if ( (unsigned int)dword_1C00230D0 <= 5 || !TlgKeywordOn(v10, v9) )
          goto LABEL_11;
        TlgCreateSz(&v25, "BIOS Controlled");
        pData = (EVENT_DATA_DESCRIPTOR *)&v24;
        v15 = &unk_1C001C4C2;
      }
      else
      {
        if ( (unsigned int)dword_1C00230D0 <= 5 || !TlgKeywordOn(v10, v9) )
          goto LABEL_11;
        TlgCreateSz(&pDesc, "Native");
        pData = &v22;
        v15 = &unk_1C001C4F4;
      }
      TlgWrite(v11, v15, v12, v13, 3u, pData);
LABEL_11:
      _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x10u);
      goto LABEL_12;
    }
LABEL_21:
    ExFreePoolWithTag((PVOID)StartContext, 0x42696350u);
    *(_QWORD *)(a1 + 88) = 0LL;
    return (unsigned int)RootBusInterface;
  }
LABEL_12:
  v16 = (struct _KEVENT *)(StartContext + 1232);
  v17 = 8LL;
  do
  {
    KeInitializeEvent(v16++, SynchronizationEvent, 0);
    --v17;
  }
  while ( v17 );
  KeInitializeSpinLock((PKSPIN_LOCK)(StartContext + 1224));
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RootBusInterface = PsCreateSystemThread(
                       &ThreadHandle,
                       0,
                       &ObjectAttributes,
                       0LL,
                       0LL,
                       (PKSTART_ROUTINE)RootPmeEventDispatcher,
                       (PVOID)StartContext);
  if ( RootBusInterface < 0 )
    goto LABEL_21;
  RootBusInterface = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
  *(_QWORD *)(StartContext + 1216) = Object;
  ZwClose(ThreadHandle);
  return (unsigned int)RootBusInterface;
}
