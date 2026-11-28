/*
 * XREFs of sub_18001850C @ 0x18001850C
 * Callers:
 *     sub_180018600 @ 0x180018600 (sub_180018600.c)
 *     sub_180018650 @ 0x180018650 (sub_180018650.c)
 *     sub_1800D54C0 @ 0x1800D54C0 (sub_1800D54C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800183BC @ 0x1800183BC (sub_1800183BC.c)
 *     sub_180018D40 @ 0x180018D40 (sub_180018D40.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001850C(__int64 a1)
{
  __int64 v2; // rdi
  HWND v3; // rax
  HWND v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 184) )
    return 0LL;
  v12 = 0LL;
  v2 = 1LL;
  sub_180008184(&v12);
  if ( (int)sub_1800183BC(a1, &v12) >= 0 )
  {
    v3 = (HWND)sub_1800C00A0(v12);
    v4 = v3;
    if ( v3 )
    {
      v2 = -2LL;
      if ( (GetWindowLongW(v3, -20) & 8) == 0 )
        v2 = (__int64)v4;
    }
  }
  if ( !IsWindowVisible(*(HWND *)(a1 + 88)) )
    ShowWindow(*(HWND *)(a1 + 88), 8);
  v5 = *(_QWORD *)(a1 + 160);
  v6 = *(_QWORD *)(a1 + 88);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 40LL);
  if ( v7 == sub_180018D40 )
    v8 = sub_180018D40(v5, v6, v2);
  else
    v8 = v7(v5, v6, v2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    sub_180008184(&v12);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 430LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v8);
  sub_180008184(&v12);
  return v9;
}
