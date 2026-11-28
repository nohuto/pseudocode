/*
 * XREFs of sub_1803E01B0 @ 0x1803E01B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034854 @ 0x180034854 (sub_180034854.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E01B0(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  volatile signed __int64 *v7[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8[4]; // [rsp+30h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v7[1] = (volatile signed __int64 *)-2LL;
  sub_1800A978C(v7, *(_QWORD *)(a1 + 88));
  sub_1800B37D4((__int64)v8, (const WCHAR *)L"5F4FE45F-D7DD-4718-B7F5-F2546747B254");
  v4 = sub_180034854((__int64)v7, v8[0], v3, a2);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 223, (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp", v4);
  sub_18010C694(v7);
  return v5;
}
