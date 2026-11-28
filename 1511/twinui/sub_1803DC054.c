/*
 * XREFs of sub_1803DC054 @ 0x1803DC054
 * Callers:
 *     sub_1803DAFF4 @ 0x1803DAFF4 (sub_1803DAFF4.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 *     sub_1803D75D4 @ 0x1803D75D4 (sub_1803D75D4.c)
 *     sub_1803DBE88 @ 0x1803DBE88 (sub_1803DBE88.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DC054(__int64 a1, __int64 a2, __int64 a3, char a4, tagRECT *a5)
{
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // r12d
  int v13; // r13d
  __int64 v14; // r9
  int v15; // edi
  LONG v16; // r15d
  LONG left; // ecx
  LONG top; // r8d
  _BYTE v20[8]; // [rsp+28h] [rbp-41h] BYREF
  __int64 v21; // [rsp+30h] [rbp-39h] BYREF
  char v22; // [rsp+38h] [rbp-31h]
  float v23[2]; // [rsp+40h] [rbp-29h] BYREF
  tagRECT *v24; // [rsp+48h] [rbp-21h]
  __int64 v25; // [rsp+50h] [rbp-19h]
  __int64 v26; // [rsp+58h] [rbp-11h]
  tagRECT Rect; // [rsp+60h] [rbp-9h] BYREF
  __int64 v28; // [rsp+70h] [rbp+7h] BYREF
  int v29; // [rsp+78h] [rbp+Fh]
  int v30; // [rsp+7Ch] [rbp+13h]
  tagRECT v31; // [rsp+80h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+57h]

  v26 = -2LL;
  v22 = a4;
  v24 = a5;
  v25 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v8 = *(_DWORD *)(a3 + 92);
  LODWORD(v21) = 752 * v8 / 100;
  HIDWORD(v21) = 768 * v8 / 100;
  if ( (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)a2 + 56LL))(a2, v23) >= 0 )
  {
    LODWORD(v21) = *(_DWORD *)(a3 + 92) * (int)v23[0] / 100;
    HIDWORD(v21) = *(_DWORD *)(a3 + 92) * (int)v23[1] / 100;
    goto LABEL_11;
  }
  if ( !a4 && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a3 + 8) + 56LL))(*(_QWORD *)(a3 + 8), &v28) >= 0 )
  {
    LODWORD(v21) = v29 - v28;
    HIDWORD(v21) = v30 - HIDWORD(v28);
LABEL_11:
    Rect.left = 0;
    Rect.top = 0;
    v12 = v21;
    *(_QWORD *)&Rect.right = v21;
    v13 = HIDWORD(v21);
    if ( !GetWindowRect(*(HWND *)(a3 + 40), &Rect) )
      sub_18022C430(
        (int)retaddr,
        1388,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v14);
    v15 = 16 * *(_DWORD *)(a3 + 92) / 100;
    v16 = v15;
    v20[0] = 0;
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(a2, v20) >= 0 && v20[0] )
    {
      left = Rect.left;
      v15 = (Rect.right - Rect.left - v12) / 2;
      top = Rect.top;
      v16 = (Rect.bottom - Rect.top - v13) / 2;
LABEL_22:
      Rect.top = v16 + top;
      Rect.left = v15 + left;
      Rect.right = v15 + left + v12;
      Rect.bottom = v16 + top + v13;
      *v24 = Rect;
      v11 = 0;
      goto LABEL_23;
    }
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &v21) < 0 )
    {
      if ( !v22 && (int)sub_1803D75D4(a3, &v31) >= 0 )
      {
        left = Rect.left;
        LODWORD(v28) = v31.left - Rect.left;
        top = Rect.top;
        HIDWORD(v28) = v31.top - Rect.top;
        v21 = v28;
        v16 = v31.top - Rect.top;
        v15 = v31.left - Rect.left;
        goto LABEL_22;
      }
    }
    else
    {
      LODWORD(v28) = (int)*(float *)&v21;
      HIDWORD(v28) = (int)*((float *)&v21 + 1);
      v21 = v28;
      v16 = HIDWORD(v28);
      v15 = v28;
    }
    left = Rect.left;
    top = Rect.top;
    goto LABEL_22;
  }
  v10 = sub_1803DBE88(v9, a3, (__int64)&v21);
  v11 = v10;
  if ( v10 >= 0 )
    goto LABEL_11;
  sub_1800E45D0(
    (int)retaddr,
    1381,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10);
LABEL_23:
  v25 = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  return v11;
}
