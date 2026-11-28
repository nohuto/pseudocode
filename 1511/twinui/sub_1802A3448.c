/*
 * XREFs of sub_1802A3448 @ 0x1802A3448
 * Callers:
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 * Callees:
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A2608 @ 0x1800A2608 (sub_1800A2608.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C7950 @ 0x1800C7950 (sub_1800C7950.c)
 *     sub_1800C79B0 @ 0x1800C79B0 (sub_1800C79B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180148020 @ 0x180148020 (sub_180148020.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 *     sub_180296684 @ 0x180296684 (sub_180296684.c)
 *     sub_1802A156C @ 0x1802A156C (sub_1802A156C.c)
 *     sub_1802A1730 @ 0x1802A1730 (sub_1802A1730.c)
 *     sub_1802A3654 @ 0x1802A3654 (sub_1802A3654.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A3448(__int64 a1, int a2)
{
  _TP_TIMER *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // eax
  int v9; // r9d
  int v11; // [rsp+28h] [rbp-E0h] BYREF
  int v12; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  _QWORD v16[40]; // [rsp+58h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C0h] [rbp+B8h]

  v13 = -2LL;
  v11 = a2;
  v12 = *(_DWORD *)(a1 + 304);
  sub_1802A156C(v16, &v12, &v11);
  if ( *(_DWORD *)(a1 + 304) == a2 )
  {
    sub_180296684((__int64)v16);
    goto LABEL_21;
  }
  v4 = *(_TP_TIMER **)(a1 + 376);
  if ( v4 && IsThreadpoolTimerSet(v4) )
  {
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 376), 0LL, 0, 0);
    sub_180148020((__int64)v16);
  }
  v5 = sub_1802A3654(a1, *(unsigned int *)(a1 + 304), (unsigned int)a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 452;
LABEL_17:
    v9 = v5;
    goto LABEL_18;
  }
  *(_DWORD *)(a1 + 308) = *(_DWORD *)(a1 + 304);
  *(_DWORD *)(a1 + 304) = a2;
  if ( a2 < 0 )
  {
LABEL_21:
    sub_1800C719C((__int64)v16);
    v6 = 0;
    goto LABEL_22;
  }
  if ( a2 <= 1 )
  {
    v15 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.SoftLanding", 0x2Du, 0x2Cu);
    v5 = sub_1800A2608((HSTRING *)(a1 + 104));
    v6 = v5;
    v15 = 0LL;
    if ( v5 < 0 )
    {
      v7 = 462;
      goto LABEL_17;
    }
    v5 = sub_1800A2394((unsigned int *)(a1 + 104), 1u);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 463;
      goto LABEL_17;
    }
    sub_1800C79B0((__int64)v16);
    goto LABEL_21;
  }
  if ( a2 != 2 )
    goto LABEL_21;
  v8 = sub_18028EFE0(a1 + 104);
  v6 = v8;
  if ( v8 >= 0 )
  {
    sub_1800C7950((__int64)v16);
    goto LABEL_21;
  }
  sub_1800E45D0((int)retaddr, 378, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v8);
  v9 = v6;
  v7 = 467;
LABEL_18:
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v9);
LABEL_22:
  sub_1802A1730(v16);
  return v6;
}
