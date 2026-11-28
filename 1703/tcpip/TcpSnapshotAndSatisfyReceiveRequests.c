/*
 * XREFs of TcpSnapshotAndSatisfyReceiveRequests @ 0x1C01234C8
 * Callers:
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012EC68 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012EE60 (TcpOffloadSatisfyReceives.c)
 * Callees:
 *     TcpSatisfyReceiveRequests @ 0x1C005F680 (TcpSatisfyReceiveRequests.c)
 */

__int64 __fastcall TcpSnapshotAndSatisfyReceiveRequests(
        KSPIN_LOCK *a1,
        char a2,
        _QWORD *a3,
        __int64 *a4,
        _QWORD **a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 v8; // rbp
  __int64 v9; // r8
  __int64 result; // rax
  _QWORD *v13; // r14
  __int64 v14; // rax
  _QWORD *v15; // rdi
  _DWORD *v16; // r13
  __int64 v17; // r15
  unsigned int LockArray_high; // r9d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // [rsp+40h] [rbp-48h] BYREF
  KSPIN_LOCK *v25; // [rsp+90h] [rbp+8h]
  __int64 v26; // [rsp+A0h] [rbp+18h] BYREF

  v25 = a1;
  v8 = 0LL;
  v9 = a3[1];
  if ( !v9 )
    return 0LL;
  v13 = a5;
  if ( a4 )
  {
    v14 = *a4;
    v15 = *a5;
  }
  else
  {
    v14 = a3[6];
    a3[6] = 0LL;
    v15 = (_QWORD *)a3[7];
    a3[7] = 0LL;
  }
  v16 = a7;
  v26 = v14;
  while ( 1 )
  {
    v17 = a3[2];
    a3[1] = 0LL;
    a3[2] = 0LL;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v24 = v9;
    v19 = TcpSatisfyReceiveRequests(a1, a2, (__int64)a3, LockArray_high, (__int64 **)&v26, (KSPIN_LOCK **)&v24, v16);
    v20 = v24;
    v8 += v19;
    v21 = v26;
    if ( v24 )
      break;
    v9 = a3[1];
    if ( !v9 || !v26 || a2 )
      goto LABEL_16;
    a1 = v25;
  }
  v22 = a3[1];
  if ( v22 )
    *(_QWORD *)(v17 + 72) = v22;
  else
    a3[2] = v17;
  a3[1] = v20;
LABEL_16:
  if ( a4 )
  {
    *a4 = v21;
    *v13 = v15;
  }
  else
  {
    if ( v21 )
    {
      v23 = a3[6];
      if ( v23 )
      {
        *v15 = v23;
        a3[6] = v21;
      }
      else
      {
        a3[6] = v21;
        a3[8] = a3 + 5;
        a3[7] = v15;
      }
    }
    a3[3] -= v8;
  }
  result = v8;
  *a6 = v20;
  return result;
}
