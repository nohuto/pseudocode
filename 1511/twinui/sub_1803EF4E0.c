/*
 * XREFs of sub_1803EF4E0 @ 0x1803EF4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EF4E0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 80);
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 850;
    v5 = -2147023728;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v5);
    return v3;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 184LL))(*(_QWORD *)(a1 + 80), a2);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = v6;
    v4 = 851;
    goto LABEL_5;
  }
  return v3;
}
