/*
 * XREFs of sub_1803670A0 @ 0x1803670A0
 * Callers:
 *     sub_180366D5C @ 0x180366D5C (sub_180366D5C.c)
 *     sub_180366E04 @ 0x180366E04 (sub_180366E04.c)
 *     sub_180366EAC @ 0x180366EAC (sub_180366EAC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803670A0(__int64 a1)
{
  *(_QWORD *)a1 = off_18067B660;
  *(_QWORD *)(a1 + 8) = off_18067B640;
  *(_QWORD *)(a1 + 16) = off_18067B618;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 28) = 31LL;
  *(_QWORD *)(a1 + 80) = -1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 120));
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  return a1;
}
