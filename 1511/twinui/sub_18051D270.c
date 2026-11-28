/*
 * XREFs of sub_18051D270 @ 0x18051D270
 * Callers:
 *     sub_18051D4A4 @ 0x18051D4A4 (sub_18051D4A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_18051DC44 @ 0x18051DC44 (sub_18051DC44.c)
 */

void __fastcall sub_18051D270(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 i; // rbx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)a1 = off_18069DC78;
  *(_QWORD *)(a1 + 8) = off_18069DC20;
  v2 = *(void **)(a1 + 24);
  if ( v2 )
    CloseHandle(v2);
  sub_1802CA1DC((void **)(a1 + 264));
  v3 = *(_QWORD *)(a1 + 256);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 256) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( *(_QWORD *)(a1 + 224) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 232); ++i )
      sub_1800CA7D0((__int64 *)(*(_QWORD *)(a1 + 224) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 224));
    *(_QWORD *)(a1 + 224) = 0LL;
  }
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  v5 = *(void **)(a1 + 192);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  v6 = *(void **)(a1 + 160);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 120) = off_180612C68;
  sub_1801489A4(a1 + 120);
  *(_QWORD *)(a1 + 88) = off_18061EB98;
  sub_180459368(a1 + 88);
  sub_18051DC44(a1 + 80);
  sub_180008184((__int64 *)(a1 + 48));
  sub_1800CA7D0((__int64 *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  *(_DWORD *)(a1 + 20) = -1073741823;
}
