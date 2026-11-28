/*
 * XREFs of sub_180202AA4 @ 0x180202AA4
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802020F4 @ 0x1802020F4 (sub_1802020F4.c)
 */

__int64 __fastcall sub_180202AA4(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // r15d
  __int64 v7; // rdi
  int v8; // r14d
  int v9; // eax
  HWND v10; // rsi
  int v11; // eax
  int v12; // eax
  int v13; // edx
  __int64 v14; // rsi
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-29h] BYREF
  RECT rc2; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  RECT rc1; // [rsp+80h] [rbp+7h] BYREF
  RECT rcSrc; // [rsp+90h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = *(_QWORD *)(a1 + 184);
  if ( !v1 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 184), &v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 543, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v3);
    return v4;
  }
  v6 = 0;
  if ( !v16 )
    return 0LL;
  while ( 1 )
  {
    v15 = 0LL;
    v7 = *(_QWORD *)(a1 + 184);
    sub_1800CE624(&v15);
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           v6,
           &unk_18061FBB8,
           &v15) < 0 )
      goto LABEL_16;
    v8 = 218103808;
    if ( *(_DWORD *)(a1 + 276) == 69 )
      v8 = 218365952;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15) - 7;
    if ( !v9 )
      break;
    if ( v9 == 1 )
    {
      v10 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v15);
      GetWindowRect(v10, &Rect);
      OffsetRect(&Rect, -Rect.left, -Rect.top);
      (*(void (__fastcall **)(__int64, __int64, RECT *))(*(_QWORD *)v15 + 24LL))(v15, 1LL, &rc1);
      (*(void (__fastcall **)(__int64, _QWORD, RECT *))(*(_QWORD *)v15 + 24LL))(v15, 0LL, &rc2);
      if ( !EqualRect(&rc1, &rc2) )
      {
        sub_1802020F4(&Rect, &rc2);
        v11 = MulDiv(rc2.left - rc1.left, Rect.right - Rect.left, rc2.right - rc2.left);
        OffsetRect(&Rect, v11, 0);
      }
      v12 = dwmapi_141(v10, v8 & 0xFFFFF000 | 1, &Rect, &rc2, 0LL, 0LL, a1 + 240);
      v4 = v12;
      if ( v12 < 0 )
      {
        v13 = 590;
        goto LABEL_19;
      }
    }
LABEL_16:
    sub_1800CE624(&v15);
    if ( ++v6 >= v16 )
      return 0LL;
  }
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 64LL))(v15);
  (*(void (__fastcall **)(__int64, __int64, RECT *))(*(_QWORD *)v15 + 24LL))(v15, 1LL, &rcSrc);
  CopyRect(&rcDst, &rcSrc);
  OffsetRect(&rcDst, -rcDst.left, -rcDst.top);
  v12 = dwmapi_141(v14, v8 & 0xFFFFF000 | 0x1E, &rcDst, &rcSrc, 0LL, 0LL, 0LL);
  v4 = v12;
  if ( v12 >= 0 )
    goto LABEL_16;
  v13 = 609;
LABEL_19:
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v12);
  sub_1800CE624(&v15);
  return v4;
}
