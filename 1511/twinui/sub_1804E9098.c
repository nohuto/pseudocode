/*
 * XREFs of sub_1804E9098 @ 0x1804E9098
 * Callers:
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 * Callees:
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E9098(RECT *a1, int a2, int a3, __int64 a4, LPRECT lprc)
{
  unsigned int v8; // ebx
  int v9; // edx
  LONG v11; // eax
  LONG v12; // eax
  int v13; // [rsp+20h] [rbp-48h] BYREF
  LONG v14; // [rsp+24h] [rbp-44h]
  LONG v15; // [rsp+2Ch] [rbp-3Ch]
  RECT rcSrc; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( a3 != 1 && a3 != 4 )
  {
    v8 = -2147024809;
    v9 = 1118;
LABEL_4:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v8);
    return v8;
  }
  rcSrc = *a1;
  SetRectEmpty(lprc);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 48LL))(a4, &v13);
  if ( sub_1800DA714(&v13) )
  {
    v8 = -2147418113;
    v9 = 1123;
    goto LABEL_4;
  }
  if ( a2 > 0 )
  {
    if ( a2 <= 3 )
    {
      v12 = v15;
      if ( a3 == 1 )
        v12 = v14;
      rcSrc.bottom = v12;
    }
    else if ( (unsigned int)(a2 - 5) <= 2 )
    {
      v11 = v15;
      if ( a3 == 1 )
        v11 = v14;
      rcSrc.top = v11;
    }
  }
  CopyRect(lprc, &rcSrc);
  return 0LL;
}
