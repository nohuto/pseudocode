/*
 * XREFs of sub_180367514 @ 0x180367514
 * Callers:
 *     sub_180367840 @ 0x180367840 (sub_180367840.c)
 * Callees:
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 *     sub_18037323C @ 0x18037323C (sub_18037323C.c)
 *     sub_1803732B0 @ 0x1803732B0 (sub_1803732B0.c)
 */

__int64 __fastcall sub_180367514(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  HANDLE v3; // rcx

  Context = 0LL;
  *a1 = &off_18067AA60;
  v1 = a1;
  a1[1] = off_18067AA18;
  LOBYTE(a1) = 1;
  sub_1803732B0(a1);
  LOBYTE(v2) = 1;
  sub_18037323C(v2);
  if ( hEvent )
  {
    UnregisterWait((HANDLE)v1[15]);
    v3 = hEvent;
    v1[15] = 0LL;
    CloseHandle(v3);
    hEvent = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)v1 + 2);
  sub_1801231A8((__int64)(v1 + 6), 8LL, 4, (__int64 (__fastcall *)(__int64))sub_180043A60);
  *((_DWORD *)v1 + 9) = -1073741823;
  return sub_1800CA7D0(v1 + 3);
}
