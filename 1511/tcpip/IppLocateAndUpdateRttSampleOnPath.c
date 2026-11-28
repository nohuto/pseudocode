/*
 * XREFs of IppLocateAndUpdateRttSampleOnPath @ 0x1C00A2BEC
 * Callers:
 *     IppUpdateLocalityRttWorker @ 0x1C00A2AD0 (IppUpdateLocalityRttWorker.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppLocateAndUpdateRttSample @ 0x1C0080020 (IppLocateAndUpdateRttSample.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

char __fastcall IppLocateAndUpdateRttSampleOnPath(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char result; // al
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]

  if ( byte_1C01BAE38 )
    return 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 376));
  v11 = *(_OWORD *)(v7 + 888);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 384));
  IppDereferenceInterface((PVOID)v7);
  v9 = v11;
  result = 0;
  if ( !(_QWORD)v11 )
    v9 = *((_QWORD *)&v11 + 1);
  if ( v9 )
  {
    v10 = v11;
    return IppLocateAndUpdateRttSample((__int64 *)&v10, v8, a3, a4);
  }
  return result;
}
