/*
 * XREFs of sub_1800BE05C @ 0x1800BE05C
 * Callers:
 *     sub_18003EAE0 @ 0x18003EAE0 (sub_18003EAE0.c)
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 *     sub_1800BE320 @ 0x1800BE320 (sub_1800BE320.c)
 *     sub_180526FB0 @ 0x180526FB0 (sub_180526FB0.c)
 *     sub_180528A38 @ 0x180528A38 (sub_180528A38.c)
 *     sub_180528AF0 @ 0x180528AF0 (sub_180528AF0.c)
 * Callees:
 *     sub_1800BDA60 @ 0x1800BDA60 (sub_1800BDA60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BE05C(__int64 a1, __int64 a2, __int64 a3)
{
  bool (__fastcall *v6)(__int64, __int64, __int64); // rdi
  bool v7; // al
  bool v8; // bp
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(bool (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 24LL);
  if ( v6 == sub_1800BDA60 )
    v7 = sub_1800BDA60(*(_QWORD *)(a1 + 64), a2, a3);
  else
    v7 = v6(*(_QWORD *)(a1 + 64), a2, a3);
  v8 = v7;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)a2 + 72LL))(a2, 2LL, !v7);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 411LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v9);
    return v10;
  }
  else
  {
    if ( v8 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 312LL))(a2, &v14);
      if ( v11 < 0 )
      {
        sub_180145174(
          retaddr,
          420LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (unsigned int)v11);
      }
      else if ( v14 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 104LL))(
          *(_QWORD *)(a1 + 64),
          a2,
          a3);
      }
    }
    return 0LL;
  }
}
