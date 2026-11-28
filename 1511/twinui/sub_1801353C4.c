/*
 * XREFs of sub_1801353C4 @ 0x1801353C4
 * Callers:
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800D9E08 @ 0x1800D9E08 (sub_1800D9E08.c)
 *     sub_1800D9E2C @ 0x1800D9E2C (sub_1800D9E2C.c)
 *     sub_1801354E4 @ 0x1801354E4 (sub_1801354E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801353C4(__int64 *a1, __int128 *a2)
{
  void *v4; // rax
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // rbx
  _DWORD *v8; // rcx
  _DWORD *v9; // r9
  _DWORD *v10; // rdx
  int v11; // esi
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1801354E4(v4);
    sub_1800D9E2C(&v13, v5);
    v6 = *a2;
    v7 = v13;
    *(_OWORD *)(v13 + 8) = v6;
    *a1 = 0LL;
    if ( sub_180095C50(&dword_1805F5C08, &iid) )
    {
      *a1 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v11 = 0;
    }
    else
    {
      if ( sub_180095C50(v8, v9) )
      {
        *a1 = v7;
        v11 = 0;
      }
      else
      {
        v11 = sub_180096AA0(v7 + 24, v10, a1);
      }
      if ( v11 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_1800D9E08(&v13);
  return (unsigned int)v11;
}
