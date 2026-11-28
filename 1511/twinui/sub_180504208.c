/*
 * XREFs of sub_180504208 @ 0x180504208
 * Callers:
 *     sub_180505AFC @ 0x180505AFC (sub_180505AFC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180504208(IUnknown *punkSite, void *a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, void *, void **); // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  sub_180008184((__int64 *)&v11);
  v6 = sub_180015C40(punkSite, &qword_180602E40, (__int64)&unk_1805FD6A0, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*v11)[7](v11, a2, (void **)a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v6 = sub_180015F2C((__int64)punkSite, v11);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v8 = 2253;
    }
    else
    {
      v8 = 2252;
    }
  }
  else
  {
    v8 = 2251;
  }
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v6);
LABEL_9:
  sub_180008184((__int64 *)&v11);
  return v7;
}
