/*
 * XREFs of sub_1800AA5F8 @ 0x1800AA5F8
 * Callers:
 *     sub_1800415B0 @ 0x1800415B0 (sub_1800415B0.c)
 *     sub_1800AA72C @ 0x1800AA72C (sub_1800AA72C.c)
 *     sub_1803C34C0 @ 0x1803C34C0 (sub_1803C34C0.c)
 *     sub_1803C6DA4 @ 0x1803C6DA4 (sub_1803C6DA4.c)
 *     sub_1803C7280 @ 0x1803C7280 (sub_1803C7280.c)
 * Callees:
 *     sub_1800AAA50 @ 0x1800AAA50 (sub_1800AAA50.c)
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800AA5F8(__int64 a1, IUnknown *a2)
{
  bool v4; // bl
  __int64 (__fastcall *v5)(_QWORD); // rbp
  char v6; // al
  HRESULT v7; // eax
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, void *); // rsi
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !(unsigned int)sub_1800C113C(*(_QWORD *)(a1 + 40), a2) )
  {
    sub_1800B55AC(a1 + 40, a2);
    v5 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 88LL);
    if ( v5 == sub_1800AB8F0 )
      v6 = sub_1800AB8F0(*(_QWORD *)(a1 + 56));
    else
      v6 = v5(*(_QWORD *)(a1 + 56));
    v4 = v6 != 0;
  }
  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  v7 = IUnknown_QueryService(a2, &stru_1805FE4B8, &stru_1805FE4B8, &ppvOut);
  if ( v7 < 0 )
  {
    sub_180145174(retaddr, 281LL, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", (unsigned int)v7);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 56);
    v9 = *(void (__fastcall **)(__int64, void *))(*(_QWORD *)v8 + 40LL);
    if ( (char *)v9 == (char *)sub_1800AAA50 )
      sub_1800AAA50(v8, ppvOut);
    else
      v9(v8, ppvOut);
  }
  sub_1800CA7D0(&ppvOut);
  return v4;
}
