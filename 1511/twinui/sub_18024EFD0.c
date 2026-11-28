/*
 * XREFs of sub_18024EFD0 @ 0x18024EFD0
 * Callers:
 *     sub_18024F340 @ 0x18024F340 (sub_18024F340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

__int64 __fastcall sub_18024EFD0(__int64 a1)
{
  unsigned __int64 i; // rsi
  void *v3; // rcx

  *(_QWORD *)a1 = &off_180664990;
  *(_QWORD *)(a1 + 8) = off_180664948;
  sub_180008184((__int64 *)(a1 + 144));
  for ( i = 0LL; i < *(_QWORD *)(a1 + 120); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 112) + 8 * i));
  sub_1801E312C(a1 + 112);
  sub_1801E312C(a1 + 112);
  v3 = *(void **)(a1 + 72);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1800B31EC((void **)(a1 + 48));
  sub_18012B434((volatile signed __int32 **)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
