/*
 * XREFs of sub_18021D640 @ 0x18021D640
 * Callers:
 *     sub_18021D7D0 @ 0x18021D7D0 (sub_18021D7D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18021D640(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rsi

  *(_QWORD *)a1 = off_180662868;
  v2 = *(_QWORD *)(a1 + 408);
  *(_QWORD *)(a1 + 408) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *(void **)(a1 + 360);
  if ( v4 )
    CloseHandle(v4);
  v5 = *(void **)(a1 + 368);
  if ( v5 )
    CloseHandle(v5);
  CoTaskMemFree(*(LPVOID *)(a1 + 336));
  CoTaskMemFree(*(LPVOID *)(a1 + 344));
  CoTaskMemFree(*(LPVOID *)(a1 + 432));
  CoTaskMemFree(*(LPVOID *)(a1 + 440));
  CoTaskMemFree(*(LPVOID *)(a1 + 456));
  v6 = *(_QWORD *)(a1 + 376);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 376) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return sub_18021891C(a1);
}
