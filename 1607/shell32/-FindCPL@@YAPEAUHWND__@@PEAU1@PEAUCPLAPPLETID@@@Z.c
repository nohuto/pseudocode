/*
 * XREFs of ?FindCPL@@YAPEAUHWND__@@PEAU1@PEAUCPLAPPLETID@@@Z @ 0x1802B5EAC
 * Callers:
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802B6AB4 (-_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall FindCPL(HWND a1, struct CPLAPPLETID *a2)
{
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  struct CPLAPPLETID *v5; // [rsp+28h] [rbp-70h]
  __int64 v6; // [rsp+30h] [rbp-68h]
  WCHAR v7[32]; // [rsp+40h] [rbp-58h] BYREF

  v5 = 0LL;
  lParam = 0LL;
  v6 = 0LL;
  v7[0] = 0;
  if ( a1 )
    GetClassNameW(a1, v7, 32);
  v5 = a2;
  lParam = (LPARAM)v7;
  EnumWindows(_FindCPLCallback, (LPARAM)&lParam);
  return v6;
}
