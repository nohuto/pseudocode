/*
 * XREFs of NtfsAddPreallocatedStructToRollbackList @ 0x1C0026B04
 * Callers:
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 */

_QWORD *__fastcall NtfsAddPreallocatedStructToRollbackList(__int64 a1, __int16 a2, __int64 a3, _WORD *a4)
{
  __int64 *v4; // rdi
  __int64 v8; // rcx
  _QWORD *result; // rax

  v4 = (__int64 *)(a1 + 240);
  if ( !*(_DWORD *)(a1 + 20) )
    NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL), 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  memset(a4, 0, 0x68uLL);
  v8 = *v4;
  result = a4 + 4;
  if ( *(__int64 **)(*v4 + 8) != v4 )
    __fastfail(3u);
  *((_QWORD *)a4 + 2) = v4;
  *result = v8;
  *(_QWORD *)(v8 + 8) = result;
  *v4 = (__int64)result;
  *a4 = a2;
  *((_QWORD *)a4 + 3) = a3;
  a4[1] = 104;
  return result;
}
