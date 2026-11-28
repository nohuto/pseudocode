/*
 * XREFs of sub_18001582C @ 0x18001582C
 * Callers:
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041024 @ 0x180041024 (sub_180041024.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18001582C(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8[2]; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-68h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  pgui.cbSize = 72;
  memset(&pgui.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 2) != 0 )
  {
    v8[0] = 0LL;
    v4 = *(_QWORD *)(a1 + 272);
    sub_180008184(v8);
    v5 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, pgui.hwndMoveSize, v8);
    v2 = v5;
    if ( v5 >= 0 )
    {
      if ( (unsigned __int8)sub_180041024(v8[0]) )
      {
        SendNotifyMessageW(pgui.hwndMoveSize, 0x1Fu, 0LL, 0LL);
        v2 = 0;
        goto LABEL_11;
      }
      v2 = -2147019873;
      v7 = 2386LL;
      v6 = 2147947423LL;
    }
    else
    {
      v6 = (unsigned int)v5;
      v7 = 2383LL;
    }
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v6);
LABEL_11:
    sub_180008184(v8);
    return v2;
  }
  v2 = -2147019873;
  sub_1800E45D0(retaddr, 2379LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", 2147947423LL);
  return v2;
}
