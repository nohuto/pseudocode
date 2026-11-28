/*
 * XREFs of sub_18002FF50 @ 0x18002FF50
 * Callers:
 *     sub_18002E160 @ 0x18002E160 (sub_18002E160.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002FF50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(_QWORD, __int64, _QWORD, __int64); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 80);
  if ( !v4 )
  {
    v7 = -2147023728;
    v9 = 862LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v7);
    return v7;
  }
  v5 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v4 + 32LL);
  if ( v5 == sub_1800795E0 )
    v6 = sub_1800795E0(*(_QWORD *)(a1 + 80), a2, a3, a4);
  else
    v6 = v5(*(_QWORD *)(a1 + 80), a2, (unsigned int)a3, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 863LL;
    goto LABEL_9;
  }
  return v7;
}
