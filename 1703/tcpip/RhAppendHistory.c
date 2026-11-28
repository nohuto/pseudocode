/*
 * XREFs of RhAppendHistory @ 0x1C008647C
 * Callers:
 *     OlmNotifyOffloadEventInterface @ 0x1C0086244 (OlmNotifyOffloadEventInterface.c)
 *     _OlmReferenceInterface @ 0x1C0086380 (_OlmReferenceInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RhAppendHistory(
        __int64 a1,
        volatile signed __int32 a2,
        volatile signed __int32 a3,
        __int64 a4,
        __int64 a5)
{
  volatile signed __int32 *v5; // r9
  signed __int32 v7; // r10d
  volatile unsigned __int32 v8; // ecx
  unsigned __int32 v9; // r10d
  unsigned int i; // r11d
  __int64 result; // rax
  __int64 v12; // rdx
  signed __int32 v13; // r10d

  v5 = (volatile signed __int32 *)OlmInterfaceHistory;
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
  v8 = *v5;
  v9 = v7 + 1;
  for ( i = 0; i < *v5; ++i )
  {
    result = v9 / v8;
    if ( !v5[8 * (v9 % v8) + 3] )
      break;
    v13 = _InterlockedExchangeAdd(v5 + 1, 1u);
    v8 = *v5;
    v9 = v13 + 1;
  }
  if ( i < *v5 )
  {
    v12 = 8LL * (v9 % *v5);
    *(_QWORD *)&v5[v12 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
    result = a5;
    *(_QWORD *)&v5[v12 + 8] = a5;
    v5[v12 + 2] = a2;
    v5[v12 + 4] = a3;
  }
  return result;
}
