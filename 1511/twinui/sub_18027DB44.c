/*
 * XREFs of sub_18027DB44 @ 0x18027DB44
 * Callers:
 *     sub_18027DC04 @ 0x18027DC04 (sub_18027DC04.c)
 * Callees:
 *     sub_1801E4024 @ 0x1801E4024 (sub_1801E4024.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18027DB44(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = &off_180612878;
  *(_QWORD *)(a1 + 16) = off_180612810;
  *(_QWORD *)(a1 + 24) = off_1806127F0;
  *(_QWORD *)(a1 + 64) = off_1806127D0;
  *(_QWORD *)(a1 + 72) = off_1806127B0;
  *(_QWORD *)(a1 + 80) = off_180612788;
  if ( *(_QWORD *)(a1 + 96) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 104); ++i )
      sub_1801E4024((__int64 *)(*(_QWORD *)(a1 + 96) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 96));
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
