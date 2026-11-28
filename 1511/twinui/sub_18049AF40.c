/*
 * XREFs of sub_18049AF40 @ 0x18049AF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049AF40(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 32LL))(a3, &v8);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0((int)retaddr, 406, (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp", v4);
      return v5;
    }
    *(_DWORD *)(a1 + 32) = v8;
    PostQuitMessage(0);
  }
  return 0LL;
}
