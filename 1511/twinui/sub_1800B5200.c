/*
 * XREFs of sub_1800B5200 @ 0x1800B5200
 * Callers:
 *     sub_1800B5090 @ 0x1800B5090 (sub_1800B5090.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B5200(__int64 a1, char a2)
{
  void *v3; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rsi

  v3 = *(void **)(a1 + 112);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  v5 = *(void **)(a1 + 88);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  v6 = *(void **)(a1 + 64);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 60) = -1073741823;
  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_1800CA7D0(a1 + 16);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
