/*
 * XREFs of sub_1802F274C @ 0x1802F274C
 * Callers:
 *     sub_1802F2960 @ 0x1802F2960 (sub_1802F2960.c)
 *     sub_1802F29C0 @ 0x1802F29C0 (sub_1802F29C0.c)
 *     sub_1802F2A30 @ 0x1802F2A30 (sub_1802F2A30.c)
 *     sub_1802F2AA0 @ 0x1802F2AA0 (sub_1802F2AA0.c)
 *     sub_1802F2B20 @ 0x1802F2B20 (sub_1802F2B20.c)
 *     sub_1802F2BA0 @ 0x1802F2BA0 (sub_1802F2BA0.c)
 *     sub_1802F2C10 @ 0x1802F2C10 (sub_1802F2C10.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802F274C(_DWORD *a1, int *a2, _QWORD *a3)
{
  char *v6; // rax
  int v7; // edx

  v6 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = *a2;
    *(_DWORD *)v6 = *a1;
    *((_DWORD *)v6 + 1) = v7;
    *((_DWORD *)v6 + 2) = 2;
    *(_QWORD *)(v6 + 12) = 1LL;
    *(_QWORD *)(v6 + 20) = 0LL;
    *((_DWORD *)v6 + 7) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  *a3 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
