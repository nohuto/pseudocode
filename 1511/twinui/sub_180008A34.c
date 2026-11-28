/*
 * XREFs of sub_180008A34 @ 0x180008A34
 * Callers:
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 *     sub_1804E8B60 @ 0x1804E8B60 (sub_1804E8B60.c)
 * Callees:
 *     sub_180008A04 @ 0x180008A04 (sub_180008A04.c)
 *     sub_180008B44 @ 0x180008B44 (sub_180008B44.c)
 *     sub_180008DB0 @ 0x180008DB0 (sub_180008DB0.c)
 *     sub_18001B338 @ 0x18001B338 (sub_18001B338.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180008A34(unsigned int a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int128 *v7; // rbp
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // r8
  __int128 v13; // xmm0
  __int64 result; // rax
  __int128 v15; // xmm1
  __int64 v16; // rdx
  __int128 v17; // [rsp+20h] [rbp-58h] BYREF
  __int128 v18; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  sub_180008A04(a4);
  v7 = &xmmword_18075FAE8;
  if ( !(unsigned __int8)sub_18001B338() )
    v7 = &xmmword_18075FB18;
  v8 = sub_180008B44(a1, v7, a3, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v16 = 801LL;
  }
  else
  {
    v10 = *a3;
    v19[0] = 0LL;
    v19[1] = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v10 + 72))(a3, v19);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v11 = *(_OWORD *)(a4 + 4);
      v17 = *(_OWORD *)(a4 + 20);
      v18 = v11;
      sub_180008DB0(v19, a1, v7, &v17);
      sub_180008DB0(v19, a1, v12, &v18);
      v13 = v17;
      *(_DWORD *)a4 = a1;
      result = 0LL;
      v15 = v18;
      *(_OWORD *)(a4 + 20) = v13;
      *(_OWORD *)(a4 + 4) = v15;
      return result;
    }
    v16 = 805LL;
  }
  sub_1800E45D0(retaddr, v16, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v8);
  return v9;
}
