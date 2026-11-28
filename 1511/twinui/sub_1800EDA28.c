/*
 * XREFs of sub_1800EDA28 @ 0x1800EDA28
 * Callers:
 *     sub_1800ED5A8 @ 0x1800ED5A8 (sub_1800ED5A8.c)
 *     sub_1800F0E8C @ 0x1800F0E8C (sub_1800F0E8C.c)
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     unknown_libname_2 @ 0x1800C3E80 (unknown_libname_2.c)
 *     sub_1800C5340 @ 0x1800C5340 (sub_1800C5340.c)
 *     sub_1800ED94C @ 0x1800ED94C (sub_1800ED94C.c)
 *     sub_1800EDC04 @ 0x1800EDC04 (sub_1800EDC04.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180148254 @ 0x180148254 (sub_180148254.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall sub_1800EDA28(__int64 a1, char a2)
{
  char v3; // r14
  char v4; // si
  _BOOL8 (__fastcall *v5)(__int64); // rbp
  bool v6; // al
  ULONGLONG TickCount64; // rax
  unsigned __int64 v9; // rdx
  void (__fastcall *v10)(__int64); // rbp
  int v11; // ebx
  _QWORD *v12; // rax
  __int64 (__fastcall *v13)(__int64); // rbx
  __int64 (__fastcall *v14)(__int64); // rbx
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  char v17; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_BYTE *)(a1 + 388);
  if ( *(_QWORD *)(a1 + 208) )
  {
    v4 = 1;
    if ( !*(_BYTE *)(a1 + 391) && a2 )
    {
      TickCount64 = GetTickCount64();
      v9 = *(_QWORD *)(a1 + 432);
      if ( !v9 || TickCount64 > v9 + 30000 && v9 < *(_QWORD *)(a1 + 424) + 1800000LL )
      {
        *(_QWORD *)(a1 + 432) = TickCount64;
        sub_1800ED94C(a1);
      }
      if ( *(_BYTE *)(a1 + 391) == 1 )
      {
        v10 = *(void (__fastcall **)(__int64))(**(_QWORD **)(a1 + 208) + 40LL);
        if ( v10 == sub_1800C5340 )
          sub_1800C5340(*(_QWORD *)(a1 + 208));
        else
          v10(*(_QWORD *)(a1 + 208));
      }
    }
    if ( !*(_BYTE *)(a1 + 389)
      || !(unsigned __int8)sub_1800EDC04(a1)
      || !*(_BYTE *)(a1 + 391)
      || ((v5 = *(_BOOL8 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 208) + 48LL), v5 != unknown_libname_2)
        ? (v6 = v5(*(_QWORD *)(a1 + 208)))
        : (v6 = unknown_libname_2(*(_QWORD *)(a1 + 208))),
          !v6) )
    {
      v4 = 0;
    }
    *(_BYTE *)(a1 + 388) = v4;
  }
  else
  {
    *(_BYTE *)(a1 + 388) = 0;
  }
  if ( v3 != *(_BYTE *)(a1 + 388) )
  {
    v16 = a1;
    sub_180007414(&v16);
    v15 = a1;
    sub_180007414(&v15);
    v11 = *(_DWORD *)(a1 + 176);
    v12 = (_QWORD *)sub_180148254(&v17, &v15);
    sub_1800F16B0(3, 2, v11, 0, *v12, APTTYPE_STA);
    sub_18013290C(&v17);
    v15 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( v13 == sub_180096D90 )
      sub_180096D90(a1);
    else
      v13(a1);
    v16 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( v14 == sub_180096D90 )
      sub_180096D90(a1);
    else
      v14(a1);
  }
  return *(_BYTE *)(a1 + 388);
}
