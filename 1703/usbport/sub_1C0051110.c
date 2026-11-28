/*
 * XREFs of sub_1C0051110 @ 0x1C0051110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0051110(_DEVICE_OBJECT *a1, _IRP *a2, int a3, int a4, char a5)
{
  NTSTATUS v6; // r8d
  __int64 v9; // rcx

  v6 = 0;
  if ( a4 )
    return -1073741823;
  v9 = *((_QWORD *)a2 + 23);
  if ( a3 )
  {
    v6 = -1073741163;
  }
  else if ( a5 )
  {
    _InterlockedExchange(&dword_1C004A6E0, 1);
    qword_1C004A6E8 = *(_QWORD *)(*(_QWORD *)(v9 + 32) + 8LL);
    dword_1C004A6F0 = BYTE2(qword_1C004A6E8);
    dword_1C004A6F4 = HIDWORD(qword_1C004A6E8);
    if ( !BYTE2(qword_1C004A6E8) )
      dword_1C004A6F0 = 1;
    if ( !HIDWORD(qword_1C004A6E8) )
      dword_1C004A6F4 = 3;
  }
  else
  {
    _InterlockedExchange(&dword_1C004A6E0, 0);
    qword_1C004A6E8 = 0LL;
    dword_1C004A6F4 = 0;
    dword_1C004A6F0 = 0;
  }
  return WmiCompleteRequest(a1, a2, v6, 0, 0);
}
