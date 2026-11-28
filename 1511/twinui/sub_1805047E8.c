/*
 * XREFs of sub_1805047E8 @ 0x1805047E8
 * Callers:
 *     sub_1800D8C90 @ 0x1800D8C90 (sub_1800D8C90.c)
 *     sub_180504CF0 @ 0x180504CF0 (sub_180504CF0.c)
 * Callees:
 *     sub_1800D8728 @ 0x1800D8728 (sub_1800D8728.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180503E90 @ 0x180503E90 (sub_180503E90.c)
 */

__int64 __fastcall sub_1805047E8(IUnknown *punkSite)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _BYTE v6[40]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v7[40]; // [rsp+48h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  (*((void (__fastcall **)(IUnknown_vtbl *, _BYTE *))punkSite[24].QueryInterface + 3))(punkSite[24].__vftable, v7);
  v2 = sub_1800D8728((__int64)punkSite, (__int64)v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1449;
LABEL_3:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v2);
    return v3;
  }
  v2 = sub_180503E90(punkSite, (__int64)v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1460;
    goto LABEL_3;
  }
  return 0LL;
}
