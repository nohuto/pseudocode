/*
 * XREFs of PciProcessNewRootBus @ 0x1C003A3D8
 * Callers:
 *     PciAddDevice @ 0x1C00386C0 (PciAddDevice.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0006DE4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     _TlgCreateSz @ 0x1C000EB0C (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C000EB38 (_TlgWrite.c)
 *     PciQueryRootBusInterface @ 0x1C0039924 (PciQueryRootBusInterface.c)
 *     ExpressProcessNewRootComplex @ 0x1C003A608 (ExpressProcessNewRootComplex.c)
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
  struct _KEVENT *v11; // rbx
  __int64 v12; // r14
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  EVENT_DATA_DESCRIPTOR *p_pData; // rax
  const void *v18; // rdx
  HANDLE ThreadHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+80h] [rbp-29h] BYREF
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
    goto LABEL_9;
  if ( v8 == 1 )
  {
    RootBusInterface = ExpressProcessNewRootComplex(a1, v5, v6);
    if ( RootBusInterface >= 0 )
    {
      LOBYTE(v10) = (*(_DWORD *)(StartContext + 72) & 0x10) == 0;
      if ( ((unsigned __int8)v10 & ((PciSystemWideHackFlags & 0x80u) == 0)) != 0 )
      {
        if ( (unsigned int)dword_1C00230D0 <= 5 || !TlgKeywordOn(v10, v9) )
          goto LABEL_9;
        TlgCreateSz(&v25, "BIOS Controlled");
        p_pData = (EVENT_DATA_DESCRIPTOR *)&v24;
        v18 = &unk_1C001C7F2;
      }
      else
      {
        if ( (unsigned int)dword_1C00230D0 <= 5 || !TlgKeywordOn(v10, v9) )
          goto LABEL_9;
        TlgCreateSz(&pDesc, "Native");
        p_pData = &pData;
        v18 = &unk_1C001C824;
      }
      TlgWrite(v14, v18, v15, v16, 3u, p_pData);
LABEL_9:
      _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x10u);
      goto LABEL_10;
    }
LABEL_21:
    ExFreePoolWithTag((PVOID)StartContext, 0x42696350u);
    *(_QWORD *)(a1 + 88) = 0LL;
    return (unsigned int)RootBusInterface;
  }
LABEL_10:
  v11 = (struct _KEVENT *)(StartContext + 1232);
  v12 = 8LL;
  do
  {
    KeInitializeEvent(v11++, SynchronizationEvent, 0);
    --v12;
  }
  while ( v12 );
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
