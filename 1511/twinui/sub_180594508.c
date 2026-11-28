/*
 * XREFs of sub_180594508 @ 0x180594508
 * Callers:
 *     sub_18059444C @ 0x18059444C (sub_18059444C.c)
 * Callees:
 *     sub_1800520A8 @ 0x1800520A8 (sub_1800520A8.c)
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_180235780 @ 0x180235780 (sub_180235780.c)
 *     sub_180596314 @ 0x180596314 (sub_180596314.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180594508(__int64 a1, _WORD *a2, __int64 a3, __int64 a4, __int64 *a5, __int64 *a6)
{
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  if ( *a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
  }
  else
  {
    v9 = 0LL;
  }
  sub_1800520A8((_QWORD *)a1, (unsigned __int64)a2, v9);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  sub_180053944((_QWORD *)(a1 + 88), a5);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  v10 = a6[1];
  v11 = *a6;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  sub_180235780((_QWORD *)(a1 + 104), v11, v10);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 152) = _InterlockedIncrement(&dword_18075A1E4);
  InitializeSRWLock((PSRWLOCK)(a1 + 160));
  v12 = sub_180596314((LPVOID *)(a1 + 120));
  if ( v12 < 0 )
    sub_180214728((int)retaddr, 37, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v12);
  return a1;
}
