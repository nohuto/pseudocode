/*
 * XREFs of sub_18002E010 @ 0x18002E010
 * Callers:
 *     sub_180032C5C @ 0x180032C5C (sub_180032C5C.c)
 * Callees:
 *     sub_180005D80 @ 0x180005D80 (sub_180005D80.c)
 *     sub_180007810 @ 0x180007810 (sub_180007810.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180028B00 @ 0x180028B00 (sub_180028B00.c)
 *     sub_180029740 @ 0x180029740 (sub_180029740.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002E010(__int64 a1)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(__int64, void *, __int64 *); // rbx
  int v4; // eax
  void (__fastcall *v5)(__int64, __int64); // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( !*(_BYTE *)(a1 + 176) )
  {
    v2 = *(_QWORD *)(a1 + 48);
    sub_180008184(&v8);
    v3 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL);
    if ( (char *)v3 == (char *)sub_180029740 )
    {
      v4 = sub_180029740(v2, (__int64)&unk_1805F6EF8, &v8);
    }
    else if ( (char *)v3 == (char *)sub_180007810 )
    {
      v4 = sub_180007810(v2, (__int64)&unk_1805F6EF8, (__int64)&v8);
    }
    else
    {
      v4 = v3(v2, &unk_1805F6EF8, &v8);
    }
    if ( v4 < 0 )
    {
      sub_180145174(
        retaddr,
        37LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
        (unsigned int)v4);
    }
    else
    {
      v5 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL);
      if ( (char *)v5 == (char *)sub_180028B00 )
      {
        sub_180028B00(v8, (__int64 (__fastcall ***)(_QWORD, void *, __int64))a1);
      }
      else if ( (char *)v5 == (char *)sub_180005D80 )
      {
        sub_180005D80(v8, a1);
      }
      else
      {
        v5(v8, a1);
      }
    }
  }
  return sub_180008184(&v8);
}
