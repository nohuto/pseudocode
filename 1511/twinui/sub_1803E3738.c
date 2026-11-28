/*
 * XREFs of sub_1803E3738 @ 0x1803E3738
 * Callers:
 *     sub_180022B50 @ 0x180022B50 (sub_180022B50.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E0D50 @ 0x1803E0D50 (sub_1803E0D50.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803E3738(_DWORD *a1)
{
  int v2; // ebx
  __int64 *v3; // rax
  unsigned int v4; // esi
  void (__fastcall *v5)(_DWORD *); // rbx
  void (__fastcall *v6)(_DWORD *); // rbx
  _DWORD *v8; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v9; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 *v10; // [rsp+70h] [rbp+18h] BYREF

  v9 = a1;
  sub_180007414(&v9);
  v8 = a1;
  sub_180007414(&v8);
  v2 = a1[61];
  v3 = sub_1803E0D50(&v10, &v8);
  v4 = sub_1800F16B0(3, 2, v2, 0, *v3, 0LL);
  sub_18013290C(&v10);
  v8 = 0LL;
  v5 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL);
  if ( (char *)v5 == (char *)&loc_1800993F0 )
    ((void (__fastcall *)(_DWORD *))loc_1800993F0)(a1);
  else
    v5(a1);
  v9 = 0LL;
  v6 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL);
  if ( (char *)v6 == (char *)&loc_1800993F0 )
    ((void (__fastcall *)(_DWORD *))loc_1800993F0)(a1);
  else
    v6(a1);
  return v4;
}
