/*
 * XREFs of sub_180507F20 @ 0x180507F20
 * Callers:
 *     sub_180506F60 @ 0x180506F60 (sub_180506F60.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180507F20(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  int v3; // edx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 96);
  v7 = 0LL;
  v8 = 0LL;
  sub_180008184(&v7);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 56LL))(v1, &v7);
  if ( v2 < 0 )
  {
    v3 = 610;
LABEL_3:
    sub_180145174((int)retaddr, v3, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v2);
    goto LABEL_4;
  }
  v5 = v7;
  sub_1800150B8(&v8);
  v2 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 112LL))(v5, &v8);
  if ( v2 < 0 )
  {
    v3 = 611;
    goto LABEL_3;
  }
  while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, v9) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 280LL))(v10);
    if ( v6 < 0 )
      sub_180145174((int)retaddr, 616, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v6);
  }
LABEL_4:
  sub_1800150B8(&v8);
  return sub_180008184(&v7);
}
