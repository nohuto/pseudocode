/*
 * XREFs of _DestroyLocalMachineOnlyList @ 0x1802ADB20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x1802ABB8C (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 */

void __fastcall DestroyLocalMachineOnlyList()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( !RtlDllShutdownInProgress() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&stru_1806BD168, 1u, &fPending, &Context) )
    {
      if ( !fPending )
      {
        if ( Context )
          CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'((CSimpleCaseInsensitiveOrdinalStringArray *)Context);
      }
    }
  }
}
