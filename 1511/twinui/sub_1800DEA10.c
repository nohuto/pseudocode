/*
 * XREFs of sub_1800DEA10 @ 0x1800DEA10
 * Callers:
 *     sub_18016DE80 @ 0x18016DE80 (sub_18016DE80.c)
 * Callees:
 *     sub_180043F20 @ 0x180043F20 (sub_180043F20.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180121C28 @ 0x180121C28 (sub_180121C28.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800DEA10(__int64 a1, HWND a2, _DWORD *a3, volatile signed __int32 **a4)
{
  volatile signed __int32 *v7; // r14
  char *v8; // rdi
  __int64 v9; // rsi
  int v10; // r9d
  int v11; // eax
  int v12; // esi
  __int64 (__fastcall *v13)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rbx
  __int64 (__fastcall *v14)(__int64); // rbx
  __int64 (__fastcall *v16)(); // rbx
  __int64 v17; // rdi
  __int64 v18; // rcx
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-50h] BYREF
  char *v21; // [rsp+30h] [rbp-48h]
  char *v22; // [rsp+38h] [rbp-40h]
  __int64 v23; // [rsp+40h] [rbp-38h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  v23 = -2LL;
  *a4 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v8 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v22 = v8;
  if ( !v8 )
  {
    v12 = -2147024882;
    goto LABEL_46;
  }
  *(_QWORD *)v8 = &off_1805F5D20;
  *((_QWORD *)v8 + 3) = 0LL;
  *((_DWORD *)v8 + 8) = 0;
  SetRectEmpty((LPRECT)(v8 + 8));
  *((_QWORD *)v8 + 5) = &off_1805F0818;
  *((_QWORD *)v8 + 7) = 0LL;
  ppunkMarshal = 0LL;
  sub_1800B27BC((volatile signed __int32 **)&ppunkMarshal);
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v9 = *((_QWORD *)v8 + 7);
    if ( v9 )
    {
      *((_QWORD *)v8 + 7) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, char *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &dword_1805F6828,
      v8 + 56);
  }
  sub_1800B27BC((volatile signed __int32 **)&ppunkMarshal);
  *((_DWORD *)v8 + 17) = 1;
  *(_QWORD *)v8 = off_1805F5CE0;
  *((_QWORD *)v8 + 5) = off_1805F5C58;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)v8 = off_1805F5CA0;
  *((_QWORD *)v8 + 5) = off_1805F5C58;
  v21 = v8;
  v22 = 0LL;
  if ( GetWindowRect(a2, (LPRECT)(v8 + 8)) )
  {
    if ( IsZoomed(a2) )
      v11 = 3;
    else
      v11 = 2 - IsIconic(a2);
    *((_DWORD *)v8 + 6) = v11;
    goto LABEL_12;
  }
  v12 = sub_180047FCC(
          (int)retaddr,
          39,
          (int)"shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h",
          v10);
  if ( v12 >= 0 )
  {
LABEL_12:
    v12 = sub_180121C28(v8, &unk_1805F5C48, &v20);
    v21 = 0LL;
    sub_1800DF4C0(v8);
    v7 = v20;
    goto LABEL_13;
  }
  v21 = 0LL;
  sub_1800DF4C0(v8);
LABEL_13:
  if ( v12 < 0 )
  {
LABEL_46:
    sub_1800E45D0(retaddr, 88LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v12);
    goto LABEL_25;
  }
  v13 = **(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))v7;
  if ( (char *)v13 == (char *)sub_1800DF3E0 )
  {
    *a4 = 0LL;
    if ( sub_180095C50(a3, &iid) )
    {
      *a4 = v7;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      v12 = 0;
    }
    else
    {
      if ( *a3 == 1069557117 && a3[1] == 1255350722 && a3[2] == 1224585359 && a3[3] == -503000548
        || *a3 == -105327437 && a3[1] == 1149002970 && a3[2] == -2039956815 && a3[3] == -689041387 )
      {
        *a4 = v7;
        v12 = 0;
LABEL_22:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a4 + 8LL))(*a4);
        goto LABEL_23;
      }
      v12 = sub_180096AA0((__int64)(v7 + 10), a3, a4);
      if ( v12 >= 0 )
        goto LABEL_22;
    }
  }
  else
  {
    v12 = v13(v7, a3, a4);
  }
LABEL_23:
  if ( v12 < 0 )
    sub_1800E45D0(retaddr, 89LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v12);
  else
    v12 = 0;
LABEL_25:
  if ( v7 )
  {
    v20 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
    if ( v14 != sub_1800DF4C0 )
    {
      v18 = (__int64)v7;
      goto LABEL_39;
    }
    if ( _InterlockedExchangeAdd(v7 + 17, 0xFFFFFFFF) == 1 )
    {
      v16 = *(__int64 (__fastcall **)())(*(_QWORD *)v7 + 56LL);
      if ( v16 == sub_1801246E0 )
      {
        *((_DWORD *)v7 + 17) = -1073741823;
        v17 = *((_QWORD *)v7 + 7);
        if ( v17 )
        {
          *((_QWORD *)v7 + 7) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        operator delete((void *)v7);
      }
      else if ( (char *)v16 == (char *)sub_180043F20 )
      {
        sub_180043F20(v7, 1);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v16)(v7, 1LL);
      }
      if ( qword_18075FC18 )
      {
        v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v18 = qword_18075FC18;
LABEL_39:
        v14(v18);
      }
    }
  }
  return (unsigned int)v12;
}
