/*
 * XREFs of sub_18054AE60 @ 0x18054AE60
 * Callers:
 *     sub_18054AF60 @ 0x18054AF60 (sub_18054AF60.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

__int64 __fastcall sub_18054AE60(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rsi

  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  v2 = *(void **)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  CoTaskMemFree(v2);
  *(_QWORD *)a1 = 0LL;
  v3 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_180050ABC((__int64 *)(a1 + 136));
  sub_180050ABC((__int64 *)(a1 + 144));
  v5 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return sub_180050ABC((__int64 *)(a1 + 168));
}
