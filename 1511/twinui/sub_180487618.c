/*
 * XREFs of sub_180487618 @ 0x180487618
 * Callers:
 *     sub_180486A40 @ 0x180486A40 (sub_180486A40.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1804884E4 @ 0x1804884E4 (sub_1804884E4.c)
 *     sub_180557D18 @ 0x180557D18 (sub_180557D18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180487618(__int64 a1)
{
  LSTATUS v2; // ebx
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = sub_1804884E4(a1, 131103LL, &hKey);
  if ( v2 < 0 )
    sub_180557D18(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16));
  else
    v2 = RegDeleteValueW(hKey, L"LastLocation");
  sub_1800B1F58(&hKey);
  return (unsigned int)v2;
}
