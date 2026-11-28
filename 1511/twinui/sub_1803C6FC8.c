/*
 * XREFs of sub_1803C6FC8 @ 0x1803C6FC8
 * Callers:
 *     sub_1803C72E0 @ 0x1803C72E0 (sub_1803C72E0.c)
 * Callees:
 *     sub_1800414CC @ 0x1800414CC (sub_1800414CC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C7280 @ 0x1803C7280 (sub_1803C7280.c)
 */

char __fastcall sub_1803C6FC8(__int64 a1, __int64 a2, char a3)
{
  char v6; // di
  int v7; // eax
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 0x20) == 0 )
    return 0;
  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v10);
  if ( v7 >= 0 )
  {
    if ( v10 && !sub_1800414CC(a1) )
    {
      v8 = sub_1803C7280(a1, a2);
      if ( v8 < 0 )
        sub_180145174((int)retaddr, 341, (int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v8);
      return 1;
    }
  }
  else
  {
    sub_180145174((int)retaddr, 339, (int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v7);
  }
  return v6;
}
