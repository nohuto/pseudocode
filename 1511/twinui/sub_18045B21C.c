/*
 * XREFs of sub_18045B21C @ 0x18045B21C
 * Callers:
 *     sub_18045DE90 @ 0x18045DE90 (sub_18045DE90.c)
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045B21C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v5 = sub_18056707C(L"BindApplicationAsFolder", 0LL, &v8);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &stru_180612478, &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 96LL))(v7, v8);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &stru_1805F5EB8, a3);
    }
    sub_180008184(&v7);
  }
  sub_180008184(&v8);
  return (unsigned int)v5;
}
