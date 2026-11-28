/*
 * XREFs of sub_1801095C0 @ 0x1801095C0
 * Callers:
 *     sub_180045630 @ 0x180045630 (sub_180045630.c)
 *     sub_18004572C @ 0x18004572C (sub_18004572C.c)
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_1801094C0 @ 0x1801094C0 (sub_1801094C0.c)
 *     sub_180109C50 @ 0x180109C50 (sub_180109C50.c)
 * Callees:
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_18001026C @ 0x18001026C (sub_18001026C.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A2608 @ 0x1800A2608 (sub_1800A2608.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C6D04 @ 0x1800C6D04 (sub_1800C6D04.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C7950 @ 0x1800C7950 (sub_1800C7950.c)
 *     sub_1800C79B0 @ 0x1800C79B0 (sub_1800C79B0.c)
 *     sub_1800C7ADC @ 0x1800C7ADC (sub_1800C7ADC.c)
 *     sub_1800D432C @ 0x1800D432C (sub_1800D432C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801098E0 @ 0x1801098E0 (sub_1801098E0.c)
 *     sub_180148020 @ 0x180148020 (sub_180148020.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180296684 @ 0x180296684 (sub_180296684.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801095C0(unsigned __int64 a1, unsigned int a2)
{
  _TP_TIMER *v4; // rcx
  unsigned int v5; // eax
  int v6; // ebx
  unsigned int v7; // edi
  int v8; // eax
  int v10; // eax
  int v11; // r9d
  int v12; // edx
  unsigned int v13; // [rsp+28h] [rbp-E0h] BYREF
  int v14; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  _QWORD v18[40]; // [rsp+58h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C0h] [rbp+B8h]

  v15 = -2LL;
  v13 = a2;
  v14 = *(_DWORD *)(a1 + 320);
  sub_1800C6D04((__int64)v18, (__int64)&v14, (__int64)&v13);
  if ( *(_DWORD *)(a1 + 320) == a2 )
  {
    sub_180296684(v18);
    goto LABEL_13;
  }
  v4 = *(_TP_TIMER **)(a1 + 488);
  if ( v4 && IsThreadpoolTimerSet(v4) )
  {
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 488), 0LL, 0, 0);
    sub_180148020(v18);
  }
  v5 = *(_DWORD *)(a1 + 320);
  if ( v5 > 1 || a2 > 1 )
    goto LABEL_4;
  if ( !v5 )
  {
LABEL_15:
    if ( a2 > 1 )
    {
LABEL_16:
      sub_1800101AC((_DWORD *)(a1 + 304));
LABEL_6:
      v6 = 0;
      goto LABEL_7;
    }
LABEL_5:
    if ( v5 > 1 || a2 > 1 || v5 || !a2 )
      goto LABEL_6;
    goto LABEL_16;
  }
  if ( a2 )
  {
LABEL_4:
    if ( v5 )
      goto LABEL_5;
    goto LABEL_15;
  }
  v10 = sub_18001026C(a1 + 304, a1 + 8, *(_QWORD *)(a1 + 136));
  v6 = v10;
  if ( v10 >= 0 )
    goto LABEL_6;
  sub_1800E45D0(
    (int)retaddr,
    973,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    v10);
LABEL_7:
  if ( v6 < 0 )
  {
    v11 = v6;
    v12 = 929;
LABEL_41:
    sub_1800E45D0(
      (int)retaddr,
      v12,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v11);
    goto LABEL_14;
  }
  *(_DWORD *)(a1 + 324) = *(_DWORD *)(a1 + 320);
  *(_DWORD *)(a1 + 320) = a2;
  if ( !a2 )
  {
    v8 = sub_1800A2394((unsigned int *)(a1 + 104), 0);
    v6 = v8;
    if ( v8 < 0 )
    {
      v12 = 937;
      goto LABEL_40;
    }
    v8 = sub_1800D432C(a1 + 528, a1);
    v6 = v8;
    if ( v8 < 0 )
    {
      v12 = 938;
      goto LABEL_40;
    }
    goto LABEL_19;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    v17 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.ActionCenter", 0x2Eu, 0x2Du);
    v8 = sub_1800A2608((HSTRING *)(a1 + 104));
    v6 = v8;
    v17 = 0LL;
    if ( v8 < 0 )
    {
      v12 = 943;
      goto LABEL_40;
    }
    v8 = sub_1800A2394((unsigned int *)(a1 + 104), 1u);
    v6 = v8;
    if ( v8 < 0 )
    {
      v12 = 944;
LABEL_40:
      v11 = v8;
      goto LABEL_41;
    }
LABEL_19:
    sub_1800C79B0((__int64)v18);
    goto LABEL_13;
  }
  if ( v7 == 1 )
  {
    v8 = sub_1801098E0(a1);
    v6 = v8;
    if ( v8 >= 0 )
    {
      sub_1800C7950((__int64)v18);
      goto LABEL_13;
    }
    v12 = 948;
    goto LABEL_40;
  }
LABEL_13:
  sub_1800C719C((__int64)v18);
  v6 = 0;
LABEL_14:
  sub_1800C7ADC(v18);
  return (unsigned int)v6;
}
