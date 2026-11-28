/*
 * XREFs of sub_18055F084 @ 0x18055F084
 * Callers:
 *     sub_18055EEC8 @ 0x18055EEC8 (sub_18055EEC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18055F084(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // esi
  char *v4; // rdi

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *(_QWORD *)v4 = &off_18069FDE0;
    memset(v4 + 40, 0, 0x250uLL);
    *((_QWORD *)v4 + 2) = 0LL;
    *(_OWORD *)(v4 + 24) = xmmword_1806D76F0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(void *, void *, _QWORD *))v4)(v4, &unk_1806217A0, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v3;
}
