/*
 * XREFs of sub_1800A2BBC @ 0x1800A2BBC
 * Callers:
 *     sub_18000EA60 @ 0x18000EA60 (sub_18000EA60.c)
 *     sub_1800A533C @ 0x1800A533C (sub_1800A533C.c)
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     sub_1801088F0 @ 0x1801088F0 (sub_1801088F0.c)
 *     sub_180108A50 @ 0x180108A50 (sub_180108A50.c)
 *     sub_180298E00 @ 0x180298E00 (sub_180298E00.c)
 *     sub_180299250 @ 0x180299250 (sub_180299250.c)
 *     sub_1802A25C0 @ 0x1802A25C0 (sub_1802A25C0.c)
 *     sub_1802A6A40 @ 0x1802A6A40 (sub_1802A6A40.c)
 *     sub_1802A7744 @ 0x1802A7744 (sub_1802A7744.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A2BBC(__int64 a1, char a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // r15
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  int v15; // [rsp+28h] [rbp-48h] BYREF
  int v16; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-38h]
  int v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  _QWORD v20[2]; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v19 = -2LL;
  v8 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
  if ( v8 )
  {
    v14 = 0LL;
    if ( (**v8)(v8, &unk_1805EF1A8, &v14) < 0
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL))(v14, &v15) < 0 )
    {
      v13 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v9 = 0LL;
    }
    else
    {
      v9 = v15;
      sub_180008184(&v14);
    }
    v20[0] = a3;
    v10 = 1024;
    v20[1] = a4;
    if ( a5 )
      v10 = 3584;
    HIDWORD(v20[0]) = v10;
    if ( (a2 & 1) != 0 )
    {
      v10 |= 0x20u;
      HIDWORD(v20[0]) = v10;
    }
    if ( (a2 & 2) != 0 )
    {
      v10 |= 0x40u;
      HIDWORD(v20[0]) = v10;
    }
    if ( (a2 & 4) != 0 )
    {
      v10 |= 0x80u;
      HIDWORD(v20[0]) = v10;
    }
    if ( (a2 & 8) != 0 )
      HIDWORD(v20[0]) = v10 | 0x100;
    v16 = 19;
    v17 = v20;
    v18 = 16;
    if ( !(unsigned int)SetWindowCompositionAttribute(v9, &v16) )
      sub_18022C430(retaddr, 654LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp");
    if ( a5 )
    {
      v11 = dwmapi_159(v9, a5);
      if ( v11 < 0 )
        sub_180145174(
          retaddr,
          658LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v11);
    }
  }
  return 0LL;
}
