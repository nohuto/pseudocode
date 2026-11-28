/*
 * XREFs of sub_180363B18 @ 0x180363B18
 * Callers:
 *     sub_180363C40 @ 0x180363C40 (sub_180363C40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18036455C @ 0x18036455C (sub_18036455C.c)
 */

__int64 __fastcall sub_180363B18(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = &off_180678A08;
  *(_QWORD *)(a1 + 8) = off_1806789E8;
  *(_QWORD *)(a1 + 16) = off_180678980;
  *(_QWORD *)(a1 + 24) = off_180678940;
  *(_QWORD *)(a1 + 32) = off_1806789A0;
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_18036455C(a1 + 104);
  sub_1800CE624((__int64 *)(a1 + 96));
  if ( *(_QWORD *)(a1 + 64) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 64) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 60) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 48));
}
