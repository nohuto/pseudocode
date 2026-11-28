/*
 * XREFs of sub_180055C64 @ 0x180055C64
 * Callers:
 *     sub_180059298 @ 0x180059298 (sub_180059298.c)
 * Callees:
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B82C @ 0x18014B82C (sub_18014B82C.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180055C64(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  char v8; // al

  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = off_1806014B0;
  *(_QWORD *)(a1 + 8) = off_180601490;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)(a1 + 24) = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 32));
  v8 = sub_180155C70();
  *(_DWORD *)(a1 + 40) = -2147024875;
  *(_DWORD *)(a1 + 44) = 2;
  *(_DWORD *)(a1 + 48) = v8 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 40) = sub_180058198(&stru_18075DE20);
  *(_QWORD *)a1 = off_180608EC0;
  *(_QWORD *)(a1 + 8) = off_1806090D0;
  *(_QWORD *)(a1 + 24) = off_1806091C0;
  *(_QWORD *)(a1 + 56) = a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = 5;
  sub_18014B82C(a1 + 80, 8LL, 4LL, unknown_libname_1, sub_180043A60);
  sub_180053944((_QWORD *)(a1 + 112), a4);
  *(_DWORD *)(a1 + 132) = _InterlockedIncrement(&dword_18075A1E4);
  *(_DWORD *)(a1 + 128) = 0;
  return a1;
}
