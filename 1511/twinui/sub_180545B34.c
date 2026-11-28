/*
 * XREFs of sub_180545B34 @ 0x180545B34
 * Callers:
 *     sub_180543EC0 @ 0x180543EC0 (sub_180543EC0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180545B34(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r9d
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
  {
    v4 = -2147023728;
    v6 = 606;
    v5 = -2147023728;
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(a1 + 40), a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = v3;
    v6 = 604;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v5);
  }
  return v4;
}
