/*
 * XREFs of sub_180503E90 @ 0x180503E90
 * Callers:
 *     sub_1805047E8 @ 0x1805047E8 (sub_1805047E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180503E90(IUnknown *punkSite, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v9)(_QWORD, void *, void **); // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  sub_180008184((__int64 *)&v9);
  v4 = sub_180015C40(punkSite, &qword_180602E30, (__int64)&unk_1805FD690, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, void **), __int64))(*v9)[8])(v9, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = sub_180015F2C((__int64)punkSite, v9);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 2280;
    }
    else
    {
      v6 = 2279;
    }
  }
  else
  {
    v6 = 2278;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
LABEL_9:
  sub_180008184((__int64 *)&v9);
  return v5;
}
