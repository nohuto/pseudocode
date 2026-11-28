/*
 * XREFs of sub_1804E8F80 @ 0x1804E8F80
 * Callers:
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 * Callees:
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E8F80(RECT *a1, int a2, int a3, __int64 a4, LPRECT lprc)
{
  unsigned int v8; // ebx
  int v9; // edx
  LONG v11; // eax
  LONG v12; // eax
  LONG v13; // [rsp+20h] [rbp-48h] BYREF
  LONG v14; // [rsp+28h] [rbp-40h]
  RECT rcSrc; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)(a3 - 2) > 1 )
  {
    v8 = -2147024809;
    v9 = 1087;
LABEL_3:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v8);
    return v8;
  }
  rcSrc = *a1;
  SetRectEmpty(lprc);
  (*(void (__fastcall **)(__int64, LONG *))(*(_QWORD *)a4 + 48LL))(a4, &v13);
  if ( sub_1800DA714(&v13) )
  {
    v8 = -2147418113;
    v9 = 1092;
    goto LABEL_3;
  }
  if ( a2 == 1 )
    goto LABEL_11;
  if ( a2 > 2 )
  {
    if ( a2 <= 5 )
    {
      v12 = v14;
      if ( a3 == 2 )
        v12 = v13;
      rcSrc.left = v12;
      goto LABEL_14;
    }
    if ( a2 > 6 && a2 <= 8 )
    {
LABEL_11:
      v11 = v14;
      if ( a3 == 2 )
        v11 = v13;
      rcSrc.right = v11;
    }
  }
LABEL_14:
  CopyRect(lprc, &rcSrc);
  return 0LL;
}
