/*
 * XREFs of sub_180524D9C @ 0x180524D9C
 * Callers:
 *     sub_180524EA0 @ 0x180524EA0 (sub_180524EA0.c)
 *     sub_180524F80 @ 0x180524F80 (sub_180524F80.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180524D9C(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  char v6; // di
  int v7; // edx
  _DWORD v9[10]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v11 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 192LL))(a2, &v12);
  v6 = 0;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 192LL))(a3, &v11);
    if ( v5 >= 0 )
    {
      if ( v12 != (_DWORD)v11 )
        return v6;
      v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 312LL))(a2, v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 312LL))(a3, &v13);
        if ( v5 >= 0 )
          return v9[0] == v13;
        v7 = 195;
      }
      else
      {
        v7 = 194;
      }
    }
    else
    {
      v7 = 192;
    }
  }
  else
  {
    v7 = 191;
  }
  sub_180145174((int)retaddr, v7, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v5);
  return v6;
}
