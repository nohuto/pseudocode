/*
 * XREFs of sub_1804F1F30 @ 0x1804F1F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F223C @ 0x1804F223C (sub_1804F223C.c)
 */

__int64 __fastcall sub_1804F1F30(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  sub_1800CA7D0(&v12);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v12);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = sub_1804F223C(v5, v12, a1 + 72);
    if ( v7 < 0 )
      sub_180145174((int)retaddr, 243, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v7);
    v9 = sub_1804F223C(v8, v12, a1 + 80);
    if ( v9 < 0 )
      sub_180145174((int)retaddr, 244, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v9);
    v6 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 241, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v4);
  }
  sub_1800CA7D0(&v12);
  return v6;
}
