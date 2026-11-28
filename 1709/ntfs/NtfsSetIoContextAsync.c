/*
 * XREFs of NtfsSetIoContextAsync @ 0x1C000EA38
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsSetIoContextAsync(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *result; // rax

  *(_QWORD *)(*(_QWORD *)(a1 + 168) + 40LL) = a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 168) + 48LL) = KeGetCurrentThread();
  *(_DWORD *)(*(_QWORD *)(a1 + 168) + 56LL) = a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = 0LL;
  result = *(_DWORD **)(a1 + 168);
  *result |= 4u;
  if ( a4 )
  {
    result = *(_DWORD **)(a1 + 168);
    *result |= 0x20u;
  }
  return result;
}
