/*
 * XREFs of sub_1804AB130 @ 0x1804AB130
 * Callers:
 *     sub_1804AB394 @ 0x1804AB394 (sub_1804AB394.c)
 * Callees:
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1804AB408 @ 0x1804AB408 (sub_1804AB408.c)
 */

__int64 __fastcall sub_1804AB130(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &off_180612BA8;
  *(_QWORD *)(a1 + 16) = off_180612B40;
  *(_QWORD *)(a1 + 24) = off_180612B20;
  *(_QWORD *)(a1 + 64) = off_180612B00;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  sub_18012CC14((__int64 *)(a1 + 112));
  if ( *(_QWORD *)(a1 + 88) )
  {
    sub_1804AB408();
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*(HANDLE *)(a1 + 96));
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 80));
  sub_18012CC14((__int64 *)(a1 + 112));
  *(_DWORD *)(a1 + 76) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
