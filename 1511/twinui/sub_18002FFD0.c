/*
 * XREFs of sub_18002FFD0 @ 0x18002FFD0
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002FFD0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(_QWORD, _QWORD, __int64); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 80);
  if ( !v3 )
  {
    v6 = -2147023728;
    v8 = 856LL;
LABEL_9:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v6);
    return v6;
  }
  v4 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 120LL);
  if ( v4 == sub_1800320D0 )
    v5 = sub_1800320D0(*(_QWORD *)(a1 + 80), a2, a3);
  else
    v5 = v4(*(_QWORD *)(a1 + 80), (unsigned int)a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 857LL;
    goto LABEL_9;
  }
  return v6;
}
