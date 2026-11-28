/*
 * XREFs of sub_18055D600 @ 0x18055D600
 * Callers:
 *     sub_180100CC0 @ 0x180100CC0 (sub_180100CC0.c)
 * Callees:
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     CloseThreadpoolWork @ 0x18014C3A6 (CloseThreadpoolWork.c)
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void *__fastcall sub_18055D600(void *a1)
{
  void *v2; // rcx
  HKEY v3; // rcx
  _TP_WORK *v4; // rcx

  *(_QWORD *)a1 = off_1805FA988;
  *((_QWORD *)a1 + 1) = off_1805FA968;
  v2 = (void *)*((_QWORD *)a1 + 3);
  if ( v2 )
    CloseHandle(v2);
  v3 = (HKEY)*((_QWORD *)a1 + 4);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (_TP_WORK *)*((_QWORD *)a1 + 8);
  if ( v4 )
    CloseThreadpoolWork(v4);
  CoTaskMemFree(*((LPVOID *)a1 + 10));
  sub_1801E5028();
  operator delete(a1);
  return a1;
}
