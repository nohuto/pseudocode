/*
 * XREFs of sub_1803C6EF0 @ 0x1803C6EF0
 * Callers:
 *     sub_1803C72D0 @ 0x1803C72D0 (sub_1803C72D0.c)
 * Callees:
 *     sub_180041528 @ 0x180041528 (sub_180041528.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C7280 @ 0x1803C7280 (sub_1803C7280.c)
 */

char __fastcall sub_1803C6EF0(__int64 a1, __int64 a2, char a3)
{
  char v6; // di
  int v7; // eax
  int v8; // edx
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  if ( (a3 & 2) == 0 )
    return 0;
  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v11);
  if ( v7 < 0 )
  {
    v8 = 356;
LABEL_8:
    sub_180145174((int)retaddr, v8, (int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v7);
    return v6;
  }
  if ( v11 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v12);
    if ( v7 >= 0 )
    {
      if ( v12 && !sub_180041528(a1) )
      {
        v9 = sub_1803C7280(a1, a2);
        if ( v9 < 0 )
          sub_180145174((int)retaddr, 365, (int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v9);
        return 1;
      }
      return v6;
    }
    v8 = 359;
    goto LABEL_8;
  }
  return v6;
}
