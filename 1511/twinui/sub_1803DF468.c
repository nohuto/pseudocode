/*
 * XREFs of sub_1803DF468 @ 0x1803DF468
 * Callers:
 *     sub_1803DE8A8 @ 0x1803DE8A8 (sub_1803DE8A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180136D84 @ 0x180136D84 (sub_180136D84.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F63D0 @ 0x1801F63D0 (sub_1801F63D0.c)
 */

__int64 __fastcall sub_1803DF468(__int64 *a1)
{
  _QWORD *v2; // r14
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a1 + 11;
  v3 = (__int64 *)sub_1801F63D0(&string, L"Windows.Foundation.Collections.PropertySet");
  v4 = sub_180057B88(*v3, (__int64)v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 134;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp", v4);
    return v5;
  }
  sub_180008184(a1 + 12);
  v4 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64))*v2)(*v2, &xmmword_1806C5CB0, (__int64)(a1 + 12));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 136;
    goto LABEL_3;
  }
  v4 = sub_180136D84(v2, a1 + 13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 137;
    goto LABEL_3;
  }
  sub_180008184(a1 + 14);
  v4 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64))*v2)(*v2, &xmmword_1806216E8, (__int64)(a1 + 14));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 138;
    goto LABEL_3;
  }
  return 0LL;
}
