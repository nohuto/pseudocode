/*
 * XREFs of sub_1804F223C @ 0x1804F223C
 * Callers:
 *     sub_1804F1F30 @ 0x1804F1F30 (sub_1804F1F30.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F223C(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *(unsigned int *)(a3 + 4));
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a3 + 4) = 0;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 271, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v4);
    return v5;
  }
}
