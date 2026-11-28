/*
 * XREFs of sub_1803D75D4 @ 0x1803D75D4
 * Callers:
 *     sub_1803DC054 @ 0x1803DC054 (sub_1803DC054.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D75D4(__int64 a1, tagRECT *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  int v7; // edx
  int v8; // r9d
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  HWND hWndFrom[3]; // [rsp+28h] [rbp-48h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  hWndFrom[1] = (HWND)-2LL;
  SetRectEmpty(a2);
  if ( *(_QWORD *)(a1 + 8) )
  {
    v10 = 0LL;
    v5 = *(_QWORD *)(a1 + 8);
    sub_1800CA7D0(&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v10);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v10 + 24LL))(v10, hWndFrom);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 8) + 56LL))(*(_QWORD *)(a1 + 8), &v13);
        v4 = v6;
        if ( v6 >= 0 )
        {
          *(_OWORD *)&Points[0].x = v13;
          if ( MapWindowPoints(hWndFrom[0], 0LL, Points, 2u) || !GetLastError() )
          {
            *a2 = *(tagRECT *)&Points[0].x;
            v4 = 0;
          }
          else
          {
            v4 = sub_180047FCC(
                   (int)retaddr,
                   124,
                   (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                   v8);
          }
          goto LABEL_14;
        }
        v7 = 119;
      }
      else
      {
        v7 = 116;
      }
    }
    else
    {
      v7 = 113;
    }
    sub_1800E45D0(
      (int)retaddr,
      v7,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
LABEL_14:
    sub_1800CA7D0(&v10);
    return v4;
  }
  v4 = -2147418113;
  sub_1800E45D0(
    (int)retaddr,
    110,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    -2147418113);
  return v4;
}
