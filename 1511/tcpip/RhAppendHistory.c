/*
 * XREFs of RhAppendHistory @ 0x1C009DD30
 * Callers:
 *     _OlmDereferenceInterface @ 0x1C009DCA4 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009DCF8 (_OlmReferenceInterface.c)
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
  signed __int32 v6; // r10d
  volatile unsigned __int32 v7; // ecx
  unsigned __int32 v8; // r10d
  unsigned int i; // r11d
  __int64 result; // rax
  __int64 v11; // rcx
  signed __int32 v12; // r10d

  v5 = (volatile signed __int32 *)OlmInterfaceHistory;
  v6 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
  v7 = *v5;
  v8 = v6 + 1;
  for ( i = 0; i < *v5; ++i )
  {
    result = v8 / v7;
    if ( !v5[8 * (v8 % v7) + 3] )
      break;
    v12 = _InterlockedExchangeAdd(v5 + 1, 1u);
    v7 = *v5;
    v8 = v12 + 1;
  }
  if ( i < *v5 )
  {
    v11 = 8LL * (v8 % *v5);
    *(_QWORD *)&v5[v11 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
    result = a5;
    *(_QWORD *)&v5[v11 + 8] = a5;
    v5[v11 + 2] = a2;
    v5[v11 + 4] = a3;
  }
  return result;
}
