/*
 * XREFs of sub_18000CB50 @ 0x18000CB50
 * Callers:
 *     sub_18000F1F8 @ 0x18000F1F8 (sub_18000F1F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000BDF0 @ 0x18000BDF0 (sub_18000BDF0.c)
 *     sub_18000BEF8 @ 0x18000BEF8 (sub_18000BEF8.c)
 *     sub_18000E014 @ 0x18000E014 (sub_18000E014.c)
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_18004B610 @ 0x18004B610 (sub_18004B610.c)
 *     sub_1800A51AC @ 0x1800A51AC (sub_1800A51AC.c)
 *     sub_1800A5634 @ 0x1800A5634 (sub_1800A5634.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000CB50(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  unsigned int v6; // r14d
  void (__fastcall *v7)(_QWORD, _QWORD); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v12; // eax
  __int64 v13; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1 - 80;
  sub_1800A51AC(a1 - 80);
  *(_BYTE *)(a1 + 665) = 0;
  v5 = *(_QWORD *)(a1 + 640);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 688);
    v7 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 32LL);
    if ( (char *)v7 == (char *)sub_18004B610 )
      sub_18004B610(*(_QWORD *)(a1 + 640), v6);
    else
      v7(*(_QWORD *)(a1 + 640), v6);
    *(_DWORD *)(a1 + 688) = 0;
  }
  if ( *(_BYTE *)(a1 + 666) )
  {
    v12 = sub_1800A5634(v4, 1LL);
    if ( v12 < 0 )
      sub_180145174(
        retaddr,
        1063LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v12);
  }
  else
  {
    sub_1800101AC(a1 + 512);
  }
  sub_18000BDF0(v4);
  v15 = 0LL;
  v8 = sub_180140B50(a2 + 24, &v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 1069LL;
LABEL_16:
    sub_1800E45D0(
      retaddr,
      v13,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v8);
    goto LABEL_10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 72LL))(v15, *(_QWORD *)(a1 + 600));
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = 1070LL;
    goto LABEL_16;
  }
  sub_18000BEF8(v4, 0);
  sub_18000E014(a1 + 56, v4, v10);
  v9 = 0;
LABEL_10:
  sub_180008184(&v15);
  return v9;
}
