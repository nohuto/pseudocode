/*
 * XREFs of sub_180529728 @ 0x180529728
 * Callers:
 *     sub_180529980 @ 0x180529980 (sub_180529980.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016FAD0 @ 0x18016FAD0 (sub_18016FAD0.c)
 */

__int64 __fastcall sub_180529728(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // eax
  HWND ShellWindow; // rax
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  __int64 v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+18h]
  volatile signed __int32 *v18; // [rsp+40h] [rbp+20h] BYREF
  __int64 v19; // [rsp+48h] [rbp+28h] BYREF

  v19 = a2;
  v7 = dwmapi_145(95LL, &unk_1806D5408);
  v19 = 0LL;
  if ( v7 >= 0 )
  {
    ShellWindow = GetShellWindow();
    v9 = dwmapi_139(ShellWindow, 76 - (unsigned int)(a4 != 0));
    if ( v9 < 0 )
    {
      sub_180145174((int)retaddr, 44, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp", v9);
      goto LABEL_10;
    }
    DwmFlush();
    v18 = 0LL;
    v10 = *(_QWORD *)(a1 + 16);
    sub_1800FC0EC(&v18);
    v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v10 + 184LL))(v10, &v18);
    if ( v11 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 24);
      sub_180008184(&v19);
      v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, __int64, __int64 *))(*(_QWORD *)v13 + 40LL))(
              v13,
              v18,
              a3,
              &v19);
      if ( v11 >= 0 )
      {
LABEL_9:
        sub_1800FC0EC(&v18);
        goto LABEL_10;
      }
      v12 = 52;
    }
    else
    {
      v12 = 50;
    }
    sub_180145174((int)retaddr, v12, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp", v11);
    goto LABEL_9;
  }
LABEL_10:
  v14 = sub_18016FAD0();
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
    v15 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 56, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp", v14);
  }
  sub_180008184(&v19);
  return v15;
}
