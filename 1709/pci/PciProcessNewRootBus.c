/*
 * XREFs of PciProcessNewRootBus @ 0x1C00411B8
 * Callers:
 *     PciAddDevice @ 0x1C003DA10 (PciAddDevice.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0005B58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C0007184 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007224 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciHibernateInfoInit @ 0x1C0031384 (PciHibernateInfoInit.c)
 *     PciQueryRootBusInterface @ 0x1C00402AC (PciQueryRootBusInterface.c)
 *     ExpressProcessNewRootComplex @ 0x1C0041498 (ExpressProcessNewRootComplex.c)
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
  TraceLoggingHProvider v11; // rcx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  TraceLoggingHProvider v14; // rcx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  struct _KEVENT *v17; // rbx
  __int64 v18; // r14
  HANDLE ThreadHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+80h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+A0h] [rbp-9h] BYREF
  EVENT_DATA_DESCRIPTOR v25; // [rsp+B0h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+D0h] [rbp+27h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x648uLL, 0x42696350u);
  StartContext = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x648uLL);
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
    *(_QWORD *)(StartContext + 1224) = StartContext + 1216;
    *(_QWORD *)(StartContext + 1216) = StartContext + 1216;
    *(_QWORD *)(StartContext + 1240) = StartContext + 1232;
    *(_QWORD *)(StartContext + 1232) = StartContext + 1232;
    PciHibernateInfoInit(StartContext + 1504);
    RootBusInterface = PciQueryRootBusInterface(StartContext);
    if ( RootBusInterface < 0 )
      goto LABEL_20;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(StartContext + 32) + 64LL))(
      *(_QWORD *)(*(_QWORD *)(StartContext + 32) + 8LL),
      StartContext + 40);
    v7 = *(_DWORD *)(StartContext + 40);
    *(_DWORD *)(a1 + 240) = v7;
    v8 = v7 - 2;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
LABEL_16:
        v17 = (struct _KEVENT *)(StartContext + 1264);
        v18 = 10LL;
        do
        {
          KeInitializeEvent(v17++, SynchronizationEvent, 0);
          --v18;
        }
        while ( v18 );
        KeInitializeSpinLock((PKSPIN_LOCK)(StartContext + 1256));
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
        if ( RootBusInterface >= 0 )
        {
          RootBusInterface = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
          *(_QWORD *)(StartContext + 1248) = Object;
          ZwClose(ThreadHandle);
          return (unsigned int)RootBusInterface;
        }
LABEL_20:
        ExFreePoolWithTag((PVOID)StartContext, 0x42696350u);
        *(_QWORD *)(a1 + 88) = 0LL;
        return (unsigned int)RootBusInterface;
      }
      RootBusInterface = ExpressProcessNewRootComplex(a1, v5, v6);
      if ( RootBusInterface < 0 )
        goto LABEL_20;
      if ( (*(_DWORD *)(StartContext + 72) & 0x10) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        if ( (unsigned int)dword_1C00280D0 > 5 && TlgKeywordOn(v10, v9) )
        {
          TlgCreateSz(&v26, "Native");
          TlgWrite(v14, &unk_1C0020F3B, v15, v16, 3u, &v25);
        }
      }
      else if ( (unsigned int)dword_1C00280D0 > 5 && TlgKeywordOn(v10, v9) )
      {
        TlgCreateSz(&pDesc, "BIOS Controlled");
        TlgWrite(v11, &unk_1C0020F09, v12, v13, 3u, &pData);
      }
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x10u);
    goto LABEL_16;
  }
  return (unsigned int)-1073741670;
}
