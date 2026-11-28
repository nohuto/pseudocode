/*
 * XREFs of sub_1803879B0 @ 0x1803879B0
 * Callers:
 *     sub_1803878F0 @ 0x1803878F0 (sub_1803878F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803879B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  __int64 v7; // r14
  void *v12; // rcx
  __int64 result; // rax

  v7 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18067C510;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  *(_QWORD *)a1 = off_18067C540;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = a5;
  *(_DWORD *)(a1 + 60) = a6;
  *(_DWORD *)(a1 + 64) = a7;
  v12 = *(void **)(a1 + 32);
  if ( v12 )
    CoTaskMemFree(v12);
  *(_QWORD *)(a1 + 48) = -1LL;
  *(_QWORD *)(a1 + 40) = -1LL;
  result = a1;
  *(_QWORD *)(a1 + 32) = a4;
  return result;
}
