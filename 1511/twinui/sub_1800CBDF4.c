/*
 * XREFs of sub_1800CBDF4 @ 0x1800CBDF4
 * Callers:
 *     sub_180022950 @ 0x180022950 (sub_180022950.c)
 *     sub_1800B64A0 @ 0x1800B64A0 (sub_1800B64A0.c)
 *     sub_1800B7820 @ 0x1800B7820 (sub_1800B7820.c)
 *     sub_1801466D0 @ 0x1801466D0 (sub_1801466D0.c)
 *     sub_1802CAB6C @ 0x1802CAB6C (sub_1802CAB6C.c)
 *     sub_1802DF504 @ 0x1802DF504 (sub_1802DF504.c)
 *     sub_1803BB600 @ 0x1803BB600 (sub_1803BB600.c)
 *     sub_1803BB650 @ 0x1803BB650 (sub_1803BB650.c)
 *     sub_1803C8A20 @ 0x1803C8A20 (sub_1803C8A20.c)
 *     sub_1803C8A70 @ 0x1803C8A70 (sub_1803C8A70.c)
 *     sub_1804541A0 @ 0x1804541A0 (sub_1804541A0.c)
 *     sub_1804541F0 @ 0x1804541F0 (sub_1804541F0.c)
 *     sub_180454246 @ 0x180454246 (sub_180454246.c)
 *     sub_1804B0FC0 @ 0x1804B0FC0 (sub_1804B0FC0.c)
 *     sub_180542830 @ 0x180542830 (sub_180542830.c)
 *     sub_180542880 @ 0x180542880 (sub_180542880.c)
 *     sub_1805428D0 @ 0x1805428D0 (sub_1805428D0.c)
 *     sub_180542920 @ 0x180542920 (sub_180542920.c)
 *     sub_18057E000 @ 0x18057E000 (sub_18057E000.c)
 * Callees:
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     SetEvent @ 0x18014BB52 (SetEvent.c)
 */

int __fastcall sub_1800CBDF4(__int64 a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805F2790;
  *(_QWORD *)(a1 + 8) = off_1805F2770;
  *(_QWORD *)(a1 + 16) = off_1805F2750;
  *(_QWORD *)(a1 + 24) = off_1805F2730;
  v2 = off_1805F2710;
  *(_QWORD *)(a1 + 32) = off_1805F2710;
  v3 = *(void **)(a1 + 56);
  if ( v3 )
  {
    SetEvent(v3);
    LODWORD(v2) = CloseHandle(*(HANDLE *)(a1 + 56));
  }
  return (int)v2;
}
