/*
 * XREFs of sub_180505610 @ 0x180505610
 * Callers:
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 *     sub_1800D8B50 @ 0x1800D8B50 (sub_1800D8B50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180505610(IUnknown *punkSite)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v7)(_QWORD, void *, void **); // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  v2 = sub_180015C40(punkSite, &qword_180602E30, (__int64)&unk_1805FD690, &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, void **), __int64))(*v7)[6])(v7, 1LL);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v2 = sub_180015F2C((__int64)punkSite, v7);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v4 = 2262;
    }
    else
    {
      v4 = 2261;
    }
  }
  else
  {
    v4 = 2260;
  }
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v2);
LABEL_9:
  sub_180008184((__int64 *)&v7);
  return v3;
}
