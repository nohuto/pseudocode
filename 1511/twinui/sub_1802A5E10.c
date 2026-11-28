/*
 * XREFs of sub_1802A5E10 @ 0x1802A5E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802A5D90 @ 0x1802A5D90 (sub_1802A5D90.c)
 */

__int64 __fastcall sub_1802A5E10(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD *v6; // rsi
  HMONITOR v7; // rbx
  int v8; // r9d
  int v9; // ecx
  int v10; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v3 = sub_1802A5D90(a1, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = (_DWORD *)(a2 + 24);
    mi.cbSize = 40;
    v7 = MonitorFromRect((LPCRECT)(a2 + 24), 1u);
    memset(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v7, &mi) )
    {
      if ( EqualRect(&mi.rcMonitor, &mi.rcWork) )
      {
        v9 = *(_DWORD *)(a2 + 20);
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
              *v6 = *(_DWORD *)(a2 + 32);
            else
              *(_DWORD *)(a2 + 28) = *(_DWORD *)(a2 + 36);
          }
          else
          {
            *(_DWORD *)(a2 + 36) = *(_DWORD *)(a2 + 28);
          }
        }
        else
        {
          *(_DWORD *)(a2 + 32) = *v6;
        }
      }
      return 0LL;
    }
    else
    {
      return sub_180047FCC(
               (int)retaddr,
               789,
               (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
               v8);
    }
  }
  else
  {
    sub_1800E45D0((int)retaddr, 781, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v3);
    return v4;
  }
}
