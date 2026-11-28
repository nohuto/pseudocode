/*
 * XREFs of sub_1800BF400 @ 0x1800BF400
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BFD00 @ 0x1800BFD00 (sub_1800BFD00.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BF400(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 (__fastcall *v9)(_QWORD, __int64, __int64); // rsi
  int v10; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)(a1 + 168);
  sub_1800CE624(a1 + 168);
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6A48,
         &stru_1805F6F48,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 47LL;
  }
  else
  {
    if ( a1 == 32 )
      v7 = 0LL;
    else
      v7 = a1 + 56;
    v8 = a1 + 144;
    v9 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 24LL);
    if ( v9 == sub_1800BFD00 )
      v10 = sub_1800BFD00(*v2, v7, v8);
    else
      v10 = v9(*v2, v7, v8);
    v6 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = (unsigned int)v10;
    v13 = 48LL;
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp", v12);
  return v6;
}
