/*
 * XREFs of sub_18002C664 @ 0x18002C664
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_18002D140 @ 0x18002D140 (sub_18002D140.c)
 *     sub_18002E310 @ 0x18002E310 (sub_18002E310.c)
 *     sub_180030040 @ 0x180030040 (sub_180030040.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C664(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v5)(__int64, void *, __int64 *); // rsi
  int v6; // eax
  void (__fastcall *v7)(__int64, __int64); // rsi
  void (__fastcall *v8)(_QWORD, __int64); // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  v3 = *(_QWORD *)(a1 + 2496);
  if ( v3 )
  {
    sub_1800CA7D0(&v11);
    v5 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v5 == (char *)sub_18002D140 )
      v6 = sub_18002D140(v3, &unk_1805F8590, &v11);
    else
      v6 = v5(v3, &unk_1805F8590, &v11);
    if ( v6 < 0 )
    {
      sub_180145174(retaddr, 967LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v6);
    }
    else
    {
      v7 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL);
      if ( (char *)v7 == (char *)sub_18002E310 )
        sub_18002E310(v11, a2);
      else
        v7(v11, a2);
    }
  }
  v8 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 2504) + 480LL);
  if ( (char *)v8 == (char *)sub_180030040 )
    sub_180030040(*(_QWORD *)(a1 + 2504), a2);
  else
    v8(*(_QWORD *)(a1 + 2504), a2);
  return sub_1800CA7D0(&v11);
}
