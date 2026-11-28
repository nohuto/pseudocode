/*
 * XREFs of sub_18022D3E0 @ 0x18022D3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18022D3E0(__int64 a1, bool *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v8 = 0;
  v9 = 4;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, int *))(*(_QWORD *)v2 + 80LL))(v2, 0LL, &v8, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    result = 0LL;
    *a2 = v8 != 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 358, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v4);
    return v5;
  }
  return result;
}
