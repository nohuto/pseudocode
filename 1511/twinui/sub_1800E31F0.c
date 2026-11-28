/*
 * XREFs of sub_1800E31F0 @ 0x1800E31F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E31F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rsi
  __int64 v10; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 24) + 72LL))(
         *(_QWORD *)(a1 + 24),
         0LL,
         &stru_1805F6A78,
         &stru_1805F6A88,
         &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 513LL;
  }
  else
  {
    v6 = sub_1800E2360(a1 - 96, 0, a2, v12, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_4;
    }
    v10 = 514LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v6);
LABEL_4:
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v7;
}
