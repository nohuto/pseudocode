/*
 * XREFs of sub_180522CF8 @ 0x180522CF8
 * Callers:
 *     sub_180522EB4 @ 0x180522EB4 (sub_180522EB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800499EC @ 0x1800499EC (sub_1800499EC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180523770 @ 0x180523770 (sub_180523770.c)
 */

__int64 __fastcall sub_180522CF8(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int i; // esi

  *(_QWORD *)a1 = off_180606AD8;
  *(_QWORD *)(a1 + 16) = off_180603ED0;
  *(_QWORD *)(a1 + 24) = off_180607820;
  *(_QWORD *)(a1 + 64) = off_180605508;
  *(_QWORD *)(a1 + 72) = off_1806077E0;
  *(_QWORD *)(a1 + 80) = off_180607800;
  sub_1800499EC(a1, 4u);
  sub_180522CCC((_QWORD *)(a1 + 184));
  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 156); ++i )
      sub_180523770(a1 + 152, *(_QWORD *)(a1 + 168) + 16LL * i);
    LocalFree(*(HLOCAL *)(a1 + 168));
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  *(_DWORD *)(a1 + 152) = 0;
  sub_180008184((__int64 *)(a1 + 128));
  sub_1800CA7D0((__int64 *)(a1 + 120));
  sub_1800CA7D0((__int64 *)(a1 + 112));
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
