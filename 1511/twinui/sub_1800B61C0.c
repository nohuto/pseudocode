/*
 * XREFs of sub_1800B61C0 @ 0x1800B61C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D36C0 @ 0x1800D36C0 (sub_1800D36C0.c)
 *     sub_1800D3A20 @ 0x1800D3A20 (sub_1800D3A20.c)
 *     sub_1800D3BE0 @ 0x1800D3BE0 (sub_1800D3BE0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B61C0(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  void (__fastcall *v8)(_QWORD, __int64); // rsi
  void (__fastcall *v9)(_QWORD, __int64); // rsi
  void (__fastcall *v10)(_QWORD, __int64); // rsi
  __int64 v11; // r14
  void (__fastcall *v12)(_QWORD, __int64); // rsi
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, __int64); // rdi
  void *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v17; // [rsp+40h] [rbp+20h] BYREF

  v2 = (__int64 *)(a1 + 176);
  sub_1800FCF00(a1 + 176);
  v5 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      122LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v5);
  }
  else
  {
    v17 = 0LL;
    sub_1800CA7D0(&v17);
    v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &stru_1805F6B00,
           &v17);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        126LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (unsigned int)v7);
    }
    else
    {
      v8 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 144) + 24LL);
      if ( (char *)v8 == (char *)sub_1800D3BE0 )
        sub_1800D3BE0(*(_QWORD *)(a1 + 144), v17);
      else
        v8(*(_QWORD *)(a1 + 144), v17);
      v9 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 152) + 24LL);
      if ( (char *)v9 == (char *)sub_1800D36C0 )
        sub_1800D36C0(*(_QWORD *)(a1 + 152), v17);
      else
        v9(*(_QWORD *)(a1 + 152), v17);
      v10 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 136) + 24LL);
      if ( (char *)v10 == (char *)sub_1800D36C0 )
        sub_1800D36C0(*(_QWORD *)(a1 + 136), v17);
      else
        v10(*(_QWORD *)(a1 + 136), v17);
      v11 = *v2;
      v12 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 136) + 32LL);
      if ( (char *)v12 == (char *)sub_1800D3BE0 )
        sub_1800D3BE0(*(_QWORD *)(a1 + 136), v11);
      else
        v12(*(_QWORD *)(a1 + 136), v11);
      v13 = *(_QWORD *)(a1 + 168);
      v14 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL);
      if ( (char *)v14 == (char *)sub_1800D3A20 )
        sub_1800D3A20(v13, v17);
      else
        v14(v13, v17);
      v6 = 0;
    }
    sub_1800CA7D0(&v17);
  }
  return v6;
}
