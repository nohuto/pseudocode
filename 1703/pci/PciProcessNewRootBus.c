/*
 * XREFs of PciProcessNewRootBus @ 0x1C003D7A0
 * Callers:
 *     PciAddDevice @ 0x1C003A340 (PciAddDevice.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0006C3C (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C0007CF8 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007D98 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciQueryRootBusInterface @ 0x1C003C858 (PciQueryRootBusInterface.c)
 *     ExpressProcessNewRootComplex @ 0x1C003DA00 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall PciProcessNewRootBus(__int64 a1)
{
  PVOID PoolWithTag; // rax
  __int64 StartContext; // rdi
  int RootBusInterface; // ebx
  int v5; // ecx
  int v6; // ecx
  ULONGLONG v7; // rdx
  const struct _TlgProvider_t *v8; // rcx
  TraceLoggingHProvider v9; // rcx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  struct _KEVENT *v12; // rbx
  __int64 v13; // r14
  TraceLoggingHProvider v15; // rcx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  HANDLE ThreadHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+80h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+A0h] [rbp-9h] BYREF
  EVENT_DATA_DESCRIPTOR v23; // [rsp+B0h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+D0h] [rbp+27h] BYREF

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
    goto LABEL_20;
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(StartContext + 32) + 64LL))(
    *(_QWORD *)(*(_QWORD *)(StartContext + 32) + 8LL),
    StartContext + 40);
  v5 = *(_DWORD *)(StartContext + 40);
  *(_DWORD *)(a1 + 240) = v5;
  v6 = v5 - 2;
  if ( !v6 )
  {
LABEL_10:
    _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x10u);
    goto LABEL_11;
  }
  if ( v6 == 1 )
  {
    RootBusInterface = ExpressProcessNewRootComplex(a1);
    if ( RootBusInterface >= 0 )
    {
      LOBYTE(v8) = (*(_BYTE *)(StartContext + 72) & 0x10) == 0;
      if ( ((unsigned __int8)v8 & ((PciSystemWideHackFlags & 0x80u) == 0)) != 0 )
      {
        if ( (unsigned int)dword_1C00260D0 > 5 && TlgKeywordOn(v8, v7) )
        {
          TlgCreateSz(&v24, "BIOS Controlled");
          TlgWrite(v15, &unk_1C001E6ED, v16, v17, 3u, &v23);
        }
      }
      else if ( (unsigned int)dword_1C00260D0 > 5 && TlgKeywordOn(v8, v7) )
      {
        TlgCreateSz(&pDesc, "Native");
        TlgWrite(v9, &unk_1C001E71F, v10, v11, 3u, &pData);
      }
      goto LABEL_10;
    }
LABEL_20:
    ExFreePoolWithTag((PVOID)StartContext, 0x42696350u);
    *(_QWORD *)(a1 + 88) = 0LL;
    return (unsigned int)RootBusInterface;
  }
LABEL_11:
  v12 = (struct _KEVENT *)(StartContext + 1232);
  v13 = 8LL;
  do
  {
    KeInitializeEvent(v12++, SynchronizationEvent, 0);
    --v13;
  }
  while ( v13 );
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
    goto LABEL_20;
  RootBusInterface = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
  *(_QWORD *)(StartContext + 1216) = Object;
  ZwClose(ThreadHandle);
  return (unsigned int)RootBusInterface;
}
