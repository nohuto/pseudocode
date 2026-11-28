/*
 * XREFs of OlmNotifyDeleteInterface @ 0x1C00BA338
 * Callers:
 *     TcpNlClientDeleteInterface @ 0x1C00BA320 (TcpNlClientDeleteInterface.c)
 * Callees:
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0084CD4 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0084DF4 (OlmRssUpdateTimers.c)
 *     OlmSearchInterface @ 0x1C0086B50 (OlmSearchInterface.c)
 *     OlmIsOffloadSupportedInterface @ 0x1C00AE470 (OlmIsOffloadSupportedInterface.c)
 *     OlmDeactivateAfInterface @ 0x1C00BA3EC (OlmDeactivateAfInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, int a2)
{
  char v4; // si
  PVOID *v5; // rax
  KIRQL v6; // r8
  KIRQL v7; // bl
  KIRQL v8; // al
  PVOID v9; // rcx
  KIRQL v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  PVOID v13; // r10
  char v14; // al

  v4 = 0;
  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterface(a2);
  if ( v5 )
  {
    OlmDeactivateAfInterface(v5, *(unsigned __int16 *)(a1 + 24));
    if ( *(_BYTE *)(a1 + 198) )
    {
      v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
      v9 = InterfaceList;
      v10 = v8;
      if ( InterfaceList != &InterfaceList )
      {
        do
        {
          if ( OlmIsOffloadSupportedInterface((__int64)v9) )
          {
            v14 = *(_BYTE *)(a1 + 160);
            if ( v14 == 2 )
            {
              if ( *(_QWORD *)(v11 + 360) >= v12 && *(_QWORD *)(v11 + 368) >= v12 )
              {
LABEL_11:
                v4 = 1;
                break;
              }
            }
            else if ( v14 == 1 )
            {
              goto LABEL_11;
            }
          }
          v9 = *(PVOID *)v11;
        }
        while ( v9 != v13 );
      }
      KeReleaseSpinLock(&InterfaceListLock, v10);
      if ( !v4 )
        *(_BYTE *)(a1 + 198) = 0;
    }
    v7 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v7);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v6);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
