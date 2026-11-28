/*
 * XREFs of InetInitializeSmartPortRange @ 0x1C0082890
 * Callers:
 *     TcpCreateCompartment @ 0x1C0082980 (TcpCreateCompartment.c)
 * Callees:
 *     InitializeAssignmentArray @ 0x1C00B7E90 (InitializeAssignmentArray.c)
 */

__int64 __fastcall InetInitializeSmartPortRange(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // edi
  ULONG v5; // ebx
  __int64 v6; // rsi
  unsigned int v7; // r14d
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v10; // [rsp+62h] [rbp+Ah]

  v1 = *(_DWORD *)(a1 + 156);
  v2 = 0;
  v10 = HIWORD(v1);
  if ( (_WORD)v1 )
  {
    v5 = (unsigned __int16)__ROR2__(v1, 8);
    RtlSetBits((PRTL_BITMAP)(a1 + 216), v5, HIWORD(v1));
    v6 = v5 >> 8;
    v7 = (v5 + v10 - 1) >> 8;
    while ( (unsigned int)v6 <= v7 )
    {
      v8 = *(_QWORD *)(a1 + 8 * v6 + 232);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
      while ( *(_DWORD *)(v8 + 8) )
        ;
      if ( !(unsigned __int8)InitializeAssignmentArray(v8) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = (unsigned int)(v6 + 1);
    }
  }
  return v2;
}
