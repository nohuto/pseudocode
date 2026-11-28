/*
 * XREFs of OlmNotifyDeleteInterface @ 0x1C0002630
 * Callers:
 *     TcpNlClientDeleteInterface @ 0x1C0002610 (TcpNlClientDeleteInterface.c)
 * Callees:
 *     OlmDeactivateAfInterface @ 0x1C0002C38 (OlmDeactivateAfInterface.c)
 *     OlmSearchInterface @ 0x1C0008A14 (OlmSearchInterface.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0008D14 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0008D94 (OlmRssUpdateTimers.c)
 *     OlmIsOffloadSupportedInterface @ 0x1C00A22D0 (OlmIsOffloadSupportedInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, unsigned int a2)
{
  char v4; // si
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  KIRQL v8; // r8
  KIRQL v9; // bl
  KIRQL v10; // al
  __int64 v11; // rdx
  PVOID v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  PVOID *v15; // rcx
  PVOID v16; // r10
  char v17; // al

  v4 = 0;
  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  LOBYTE(v5) = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v7 = OlmSearchInterface(a2, v6, v5);
  if ( v7 )
  {
    OlmDeactivateAfInterface(v7, *(unsigned __int16 *)(a1 + 24));
    if ( *(_BYTE *)(a1 + 198) )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
      v12 = InterfaceList;
      LOBYTE(v13) = v10;
      if ( InterfaceList != &InterfaceList )
      {
        v14 = 10000000000LL;
        do
        {
          if ( (unsigned __int8)OlmIsOffloadSupportedInterface(v12, v11, v13, v14) )
          {
            v17 = *(_BYTE *)(a1 + 160);
            if ( v17 == 2 )
            {
              if ( (unsigned __int64)v15[45] >= v14 && (unsigned __int64)v15[46] >= v14 )
              {
LABEL_12:
                v4 = 1;
                break;
              }
            }
            else if ( v17 == 1 )
            {
              goto LABEL_12;
            }
          }
          v12 = *v15;
        }
        while ( v12 != v16 );
      }
      KeReleaseSpinLock(&InterfaceListLock, v13);
      if ( !v4 )
        *(_BYTE *)(a1 + 198) = 0;
    }
    v9 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v9);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
