/*
 * XREFs of sub_1804F6BA8 @ 0x1804F6BA8
 * Callers:
 *     sub_1804F30FC @ 0x1804F30FC (sub_1804F30FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F6BA8(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int v2; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v2 = (**a1)(a1, &unk_1806AAF08, &v8);
  v4 = v2;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = 1;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, v3);
    v4 = v2;
    if ( v2 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 207;
  }
  else
  {
    v5 = 203;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v2);
LABEL_7:
  sub_180008184(&v8);
  return v4;
}
