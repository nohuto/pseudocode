/*
 * XREFs of sub_1803C31FC @ 0x1803C31FC
 * Callers:
 *     sub_1803C3870 @ 0x1803C3870 (sub_1803C3870.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C31FC(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  bool v8; // si
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v11);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = (_DWORD)v11 == 3 || !(_DWORD)v11;
    LOBYTE(v5) = v8;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 80LL) + 88LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 80LL),
           v5);
    if ( v9 < 0 )
      sub_180145174((int)retaddr, 720, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v9);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 718, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v4);
    return v6;
  }
}
