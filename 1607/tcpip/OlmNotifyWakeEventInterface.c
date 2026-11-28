/*
 * XREFs of OlmNotifyWakeEventInterface @ 0x1C0126074
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1C0133450 (TcpNlClientIndicateWakeEvent.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 *     OlmSearchInterface @ 0x1C00A9B38 (OlmSearchInterface.c)
 */

void __fastcall OlmNotifyWakeEventInterface(int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  PVOID *v9; // rax
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // rdi
  KIRQL v13; // al
  __int64 v14; // r8
  int v15; // r9d

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v12 = (__int64)v9;
  if ( v9 )
  {
    OlmReferenceInterface((__int64)v9, 8456, v10, v11);
    KeReleaseSpinLock(&InterfaceListLock, v8);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 24));
    if ( !a2 && a3 && a4 == 4 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 24), v13);
      NetioNcmHandlePatternEviction(a3, 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 24), v13);
    }
    OlmDereferenceInterface(v12, 8479, v14, v15);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
  }
}
