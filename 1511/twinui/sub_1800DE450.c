/*
 * XREFs of sub_1800DE450 @ 0x1800DE450
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 * Callees:
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DE450(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, __int128 *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v8; // rbp
  HWND ForegroundWindow; // rax
  HWND v10; // r14
  HWND Ancestor; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v16; // [rsp+48h] [rbp+20h] BYREF

  v4 = sub_1800AFBBC(a1, a3, &v16, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v14 = 211LL;
  }
  else
  {
    if ( (v16 & 1) != 0 || (v16 & 4) != 0 )
      return 0LL;
    if ( (v16 & 2) == 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
      if ( v6 >= 0 )
        return 0LL;
      sub_180145174(retaddr, 221LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v6);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 192LL))(a2, &v16);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( !v16 )
      {
        v8 = -2LL;
        ForegroundWindow = GetForegroundWindow();
        v10 = ForegroundWindow;
        if ( ForegroundWindow )
        {
          Ancestor = GetAncestor(ForegroundWindow, 3u);
          if ( !Ancestor )
            Ancestor = v10;
          if ( (GetWindowLongPtrW(Ancestor, -20) & 8) == 0 )
            v8 = (__int64)Ancestor;
        }
        v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 96LL))(a2, v8);
        if ( v12 < 0 )
          sub_180145174(
            retaddr,
            258LL,
            "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (unsigned int)v12);
        v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, 1LL);
        if ( v13 < 0 )
          sub_180145174(
            retaddr,
            261LL,
            "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (unsigned int)v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 328LL))(a2);
      return 0LL;
    }
    v14 = 229LL;
  }
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v4);
  return v5;
}
