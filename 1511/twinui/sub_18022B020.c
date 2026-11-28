/*
 * XREFs of sub_18022B020 @ 0x18022B020
 * Callers:
 *     sub_180145F20 @ 0x180145F20 (sub_180145F20.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022A6E4 @ 0x18022A6E4 (sub_18022A6E4.c)
 *     sub_18022AC20 @ 0x18022AC20 (sub_18022AC20.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18022B020(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 *v6; // rax
  __int64 (__fastcall *v7)(__int64); // rbx
  __int64 (__fastcall *v8)(__int64); // rbx
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v11; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 && *a2 == 1 && !a2[132] )
  {
    sub_18022AC20(a2[131]);
    v4 = a2[131];
    if ( v4 == 2 )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 384), 1, 0);
    }
    else if ( !v4 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 384), 0, 1) == 1 )
    {
      v10 = a1;
      sub_180007414(&v10);
      v9 = a1;
      sub_180007414(&v9);
      v5 = *(_DWORD *)(a1 + 176);
      v6 = sub_18022A6E4(&v11, &v9);
      sub_1800F16B0(3, 2, v5, 0, *v6, 0LL);
      sub_18013290C(&v11);
      v9 = 0LL;
      v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
      if ( v7 == sub_180096D90 )
        sub_180096D90(a1);
      else
        v7(a1);
      v10 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
      if ( v8 == sub_180096D90 )
        sub_180096D90(a1);
      else
        v8(a1);
    }
  }
}
