/*
 * XREFs of sub_180009740 @ 0x180009740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009D60 @ 0x180009D60 (sub_180009D60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009740(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rdi
  int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64); // rbx
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 168);
  v13 = 0LL;
  v4 = (**v2)(v2, &unk_1805EF3E0, &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 657LL;
  }
  else
  {
    v6 = v13;
    v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 56LL);
    if ( v7 == sub_180009D60 )
    {
      v8 = sub_180009D60(v13, a2);
    }
    else
    {
      v8 = v7(v13, a2);
      v6 = v13;
    }
    v5 = v8;
    if ( v8 >= 0 )
      goto LABEL_5;
    v10 = (unsigned int)v8;
    v11 = 658LL;
  }
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v10);
  v6 = v13;
LABEL_5:
  if ( v6 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
