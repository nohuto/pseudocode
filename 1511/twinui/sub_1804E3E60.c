/*
 * XREFs of sub_1804E3E60 @ 0x1804E3E60
 * Callers:
 *     sub_18016E0D0 @ 0x18016E0D0 (sub_18016E0D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 */

__int64 __fastcall sub_1804E3E60(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 264));
  sub_1804E4028(a1 + 232);
  sub_18001D258((__int64 *)(a1 + 168));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 152));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  *(_DWORD *)(a1 + 140) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 128));
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
