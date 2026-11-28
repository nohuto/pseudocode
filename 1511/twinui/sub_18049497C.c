/*
 * XREFs of sub_18049497C @ 0x18049497C
 * Callers:
 *     sub_180494A7C @ 0x180494A7C (sub_180494A7C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18049497C(__int64 a1)
{
  unsigned __int64 v1; // rsi
  _QWORD *v2; // r14
  __int64 v4; // r15
  void *v5; // rcx

  v1 = 0LL;
  *(_QWORD *)a1 = off_180607230;
  v2 = (_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 16) = off_1806048F8;
  *(_QWORD *)(a1 + 24) = off_180608140;
  *(_QWORD *)(a1 + 64) = off_1806064F8;
  *(_QWORD *)(a1 + 72) = off_180607208;
  *(_QWORD *)(a1 + 80) = off_180608160;
  if ( *(_QWORD *)(a1 + 152) )
  {
    do
    {
      v4 = *(_QWORD *)(*v2 + 8 * v1);
      if ( v4 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*(_QWORD *)(*v2 + 8 * v1));
      ++v1;
    }
    while ( v1 < v2[1] );
  }
  sub_1801E312C((__int64)v2);
  sub_1801E312C((__int64)v2);
  v5 = *(void **)(a1 + 112);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
