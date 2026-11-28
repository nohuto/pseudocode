/*
 * XREFs of sub_180503CE8 @ 0x180503CE8
 * Callers:
 *     sub_180504020 @ 0x180504020 (sub_180504020.c)
 *     sub_180504460 @ 0x180504460 (sub_180504460.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805039CC @ 0x1805039CC (sub_1805039CC.c)
 *     sub_180504FBC @ 0x180504FBC (sub_180504FBC.c)
 */

__int64 __fastcall sub_180503CE8(IUnknown *punkSite, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  _QWORD *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  __int64 (__fastcall ***v14[2])(_QWORD, void *, void **); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+C8h]

  v9 = sub_18004880C();
  sub_18010D3A4((__int64)v15, v9[1], (__int64)"AppToAppSwitch");
  v15[0] = off_18069C740;
  sub_180504FBC(v15);
  v14[0] = 0LL;
  sub_180008184((__int64 *)v14);
  v10 = sub_180015C40(punkSite, &qword_180602E40, (__int64)&unk_1805FD6A0, v14);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*((__int64 (__fastcall **)(__int64 (__fastcall ***)(_QWORD, void *, void **), __int64, _QWORD, __int64, int))*v14[0]
           + 6))(
            v14[0],
            a2,
            a3,
            a4,
            a5);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v10 = sub_180015F2C((__int64)punkSite, v14[0]);
      v11 = v10;
      if ( v10 >= 0 )
      {
        sub_18010D850((__int64)v15, 0);
        v11 = 0;
        goto LABEL_9;
      }
      v12 = 2242;
    }
    else
    {
      v12 = 2241;
    }
  }
  else
  {
    v12 = 2240;
  }
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v10);
LABEL_9:
  sub_180008184((__int64 *)v14);
  sub_1805039CC(v15);
  return v11;
}
