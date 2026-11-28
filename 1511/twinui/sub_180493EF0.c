/*
 * XREFs of sub_180493EF0 @ 0x180493EF0
 * Callers:
 *     sub_180493FD8 @ 0x180493FD8 (sub_180493FD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E42F8 @ 0x1801E42F8 (sub_1801E42F8.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_180493EF0(__int64 a1)
{
  HWND v2; // rcx
  unsigned int i; // esi

  *(_QWORD *)a1 = off_1806102F0;
  *(_QWORD *)(a1 + 16) = off_180610288;
  *(_QWORD *)(a1 + 24) = off_180610268;
  *(_QWORD *)(a1 + 64) = off_180610240;
  *(_QWORD *)(a1 + 72) = off_180610220;
  *(_QWORD *)(a1 + 80) = off_180610200;
  v2 = *(HWND *)(a1 + 144);
  if ( v2 )
    DestroyWindow(v2);
  sub_180008184((__int64 *)(a1 + 128));
  if ( *(_QWORD *)(a1 + 120) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 108); ++i )
      sub_1801E42F8((_DWORD *)(a1 + 104), *(_QWORD *)(a1 + 120) + 32LL * i);
    LocalFree(*(HLOCAL *)(a1 + 120));
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
