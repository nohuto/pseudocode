/*
 * XREFs of sub_1800DB1F0 @ 0x1800DB1F0
 * Callers:
 *     sub_1800DB488 @ 0x1800DB488 (sub_1800DB488.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800DB2E4 @ 0x1800DB2E4 (sub_1800DB2E4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800DB1F0(__int64 a1, HWND a2)
{
  int v4; // r9d
  int v5; // edi
  __int64 v6; // xmm2_8
  __int128 v7; // xmm0
  __int64 result; // rax
  int v9; // edx
  HRESULT WindowAttribute; // eax
  unsigned __int32 v11; // esi
  __int128 v12; // xmm0
  __int128 v13; // [rsp+30h] [rbp-19h]
  __int128 pvAttribute; // [rsp+48h] [rbp-1h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+58h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  v5 = 0;
  if ( !GetWindowPlacement(a2, &wndpl) )
  {
    v9 = 81;
    return sub_180047FCC(
             (int)retaddr,
             v9,
             (int)"shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h",
             v4);
  }
  v13 = *(_OWORD *)&wndpl.ptMaxPosition.x;
  v6 = *(_QWORD *)&wndpl.rcNormalPosition.right;
  *(_OWORD *)(a1 + 52) = *(_OWORD *)&wndpl.flags;
  *(_OWORD *)(a1 + 68) = v13;
  *(_QWORD *)(a1 + 84) = v6;
  if ( !(unsigned int)IsWindowArranged(a2) )
  {
    *(_DWORD *)(a1 + 40) = sub_1800DB2E4(*(unsigned int *)(a1 + 56));
    if ( GetWindowRect(a2, (LPRECT)(a1 + 8)) )
      goto LABEL_4;
    v9 = 99;
    return sub_180047FCC(
             (int)retaddr,
             v9,
             (int)"shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h",
             v4);
  }
  *(_DWORD *)(a1 + 40) = 4;
  pvAttribute = 0LL;
  WindowAttribute = DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u);
  v11 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    sub_1800E45D0(
      retaddr,
      91LL,
      "shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h",
      (unsigned int)WindowAttribute);
    return v11;
  }
  v12 = pvAttribute;
  *(_DWORD *)(a1 + 44) = 3;
  *(_OWORD *)(a1 + 8) = v12;
LABEL_4:
  v7 = *(_OWORD *)(a1 + 76);
  if ( (*(_BYTE *)(a1 + 52) & 2) != 0 )
    v5 = 1;
  result = 0LL;
  *(_DWORD *)(a1 + 48) = v5;
  *(_OWORD *)(a1 + 24) = v7;
  return result;
}
