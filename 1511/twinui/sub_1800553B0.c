/*
 * XREFs of sub_1800553B0 @ 0x1800553B0
 * Callers:
 *     sub_180049FE4 @ 0x180049FE4 (sub_180049FE4.c)
 *     sub_1804FD3F0 @ 0x1804FD3F0 (sub_1804FD3F0.c)
 * Callees:
 *     sub_180058044 @ 0x180058044 (sub_180058044.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800553B0(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 24) = &off_180657FC0;
  *(_DWORD *)(a1 + 36) = 1;
  *(_QWORD *)(a1 + 16) = off_18060ECA8;
  *(_QWORD *)(a1 + 24) = off_18060EC88;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_18060E718;
  *(_QWORD *)(a1 + 16) = &off_18060E6C8;
  *(_QWORD *)(a1 + 24) = &off_18060E6A8;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_BYTE *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 1000;
  sub_180058044(a1 + 88);
  return a1;
}
