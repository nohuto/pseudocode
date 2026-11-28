/*
 * XREFs of CompleteAllCollectionWaitWakeIrps @ 0x1C0004F2C
 * Callers:
 *     HidpFdoPower @ 0x1C0004D20 (HidpFdoPower.c)
 *     HidpFdoWaitWakeComplete @ 0x1C00133F0 (HidpFdoWaitWakeComplete.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall CompleteAllCollectionWaitWakeIrps(__int64 a1, int a2)
{
  KSPIN_LOCK *v3; // rbx
  KIRQL v5; // r9
  __int64 **v6; // r8
  __int64 *result; // rax
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 **v10; // rax
  __int64 *v11; // rcx
  _IRP *v12; // rbx
  __int64 *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 ***v14; // [rsp+28h] [rbp-8h]

  v14 = (__int64 ***)&v13;
  v3 = (KSPIN_LOCK *)(a1 + 416);
  v13 = (__int64 *)&v13;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 416));
  v6 = (__int64 **)(a1 + 400);
  while ( *v6 != (__int64 *)v6 )
  {
    v8 = *v6;
    v9 = **v6;
    if ( (__int64 **)(*v6)[1] != v6 || *(__int64 **)(v9 + 8) != v8 )
      __fastfail(3u);
    *v6 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v6;
    v8[1] = (__int64)v8;
    *v8 = (__int64)v8;
    if ( _InterlockedExchange64(v8 - 8, 0LL) )
    {
      v10 = (__int64 **)v14;
      if ( *v14 != &v13 )
        __fastfail(3u);
      v8[1] = (__int64)v14;
      *v8 = (__int64)&v13;
      *v10 = v8;
      v14 = (__int64 ***)v8;
      _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(*(_QWORD *)(v8[2] + 40) + 64LL) + 144LL), 0LL);
    }
  }
  KeReleaseSpinLock(v3, v5);
  while ( 1 )
  {
    result = v13;
    if ( v13 == (__int64 *)&v13 )
      break;
    v11 = (__int64 *)*v13;
    if ( (__int64 **)v13[1] != &v13 || (__int64 *)v11[1] != v13 )
      __fastfail(3u);
    v13 = (__int64 *)*v13;
    v11[1] = (__int64)&v13;
    v12 = (_IRP *)(result - 21);
    *((_DWORD *)result - 30) = a2;
    if ( *(_BYTE *)(a1 + 308) )
      PoSetSystemWake((PIRP)(result - 21));
    IofCompleteRequest(v12, 0);
  }
  *(_BYTE *)(a1 + 308) = 0;
  return result;
}
