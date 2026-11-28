/*
 * XREFs of sub_180209CAC @ 0x180209CAC
 * Callers:
 *     sub_180207D78 @ 0x180207D78 (sub_180207D78.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057EB08 @ 0x18057EB08 (sub_18057EB08.c)
 *     sub_18057FC58 @ 0x18057FC58 (sub_18057FC58.c)
 *     sub_180581048 @ 0x180581048 (sub_180581048.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180209CAC(__int64 a1)
{
  signed __int32 v2; // edi
  int v3; // eax
  char v4; // bl
  int v5; // ebp
  char v7; // [rsp+68h] [rbp+10h] BYREF
  void *v8; // [rsp+70h] [rbp+18h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+20h] BYREF

  sub_1800968B0((_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 56) = 1LL;
  *(_QWORD *)a1 = off_180661798;
  *(_QWORD *)(a1 + 8) = off_180661750;
  *(_QWORD *)(a1 + 16) = off_180661770;
  *(_QWORD *)(a1 + 24) = off_180661668;
  v2 = 0;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_180661D18;
  *(_QWORD *)(a1 + 8) = off_180661CD0;
  *(_QWORD *)(a1 + 16) = off_180661CF0;
  *(_QWORD *)(a1 + 24) = off_180661C88;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  v3 = sub_18057FC58(&hWnd);
  *(_DWORD *)(a1 + 100) = v3;
  if ( v3 == -2147023728 )
  {
    v4 = 0;
    v7 = 0;
    v8 = 0LL;
    v5 = sub_1800B2E90(0x1000u, 0, &v8);
    if ( v5 >= 0 )
    {
      v5 = sub_18057EB08(v8, &v7);
      v4 = v7;
    }
    sub_1800B31EC(&v8);
    if ( v5 >= 0 && !v4 )
      *(_DWORD *)(a1 + 100) = sub_180581048(&hWnd);
  }
  if ( *(int *)(a1 + 100) >= 0 )
  {
    if ( !GetWindowRect(hWnd, (LPRECT)(a1 + 84)) )
      v2 = sub_1800B1F90();
    *(_DWORD *)(a1 + 100) = v2;
  }
  return a1;
}
