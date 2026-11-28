/*
 * XREFs of sub_1802C8CFC @ 0x1802C8CFC
 * Callers:
 *     sub_1802C8CB0 @ 0x1802C8CB0 (sub_1802C8CB0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C88E0 @ 0x1802C88E0 (sub_1802C88E0.c)
 *     sub_1802C8B34 @ 0x1802C8B34 (sub_1802C8B34.c)
 */

char __fastcall sub_1802C8CFC(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // r14
  __int64 v5; // rsi
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // r8
  UINT uFlags; // r12d
  __int64 v10; // rdx
  __int64 v12[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v13; // [rsp+50h] [rbp-29h] BYREF
  _QWORD Parameter[3]; // [rsp+68h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp+7h] BYREF

  *(_QWORD *)&v13 = a1;
  v2 = (_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 80) + 48 * a2;
  v5 = a1;
  v6 = 0;
  if ( GetWindowLongW(*(HWND *)v4, -16) == *(_DWORD *)(v4 + 40) && GetWindowRect(*(HWND *)v4, &Rect) )
  {
    if ( Rect.bottom < *(_DWORD *)(v4 + 20) )
      Rect.bottom = *(_DWORD *)(v4 + 36);
    if ( EqualRect((const RECT *)(v4 + 24), &Rect) )
    {
      uFlags = 16404;
      if ( (*(_DWORD *)(v4 + 40) & 0x40000) == 0 )
        uFlags = 16405;
      if ( (unsigned int)USER32_2573(*(_QWORD *)v4, v7, v8) )
      {
        sub_18013F7D8(Parameter);
        v12[0] = 0LL;
        sub_1800CE624(v12);
        if ( (int)TWINAPI_11(*(_QWORD *)v4, &unk_18061A948, &unk_18061A958, v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12[0] + 24LL))(v12[0], v4 + 24, v4 + 8);
          v5 = v13;
        }
        sub_1800CE624(v12);
        sub_18013F888((__int64)Parameter);
      }
      v10 = *(_QWORD *)v4;
      v13 = *(_OWORD *)(v4 + 8);
      sub_1802C8B34(v5, v10, &v13);
      SetWindowPos(
        *(HWND *)v4,
        0LL,
        *(_DWORD *)(v4 + 8),
        *(_DWORD *)(v4 + 12),
        *(_DWORD *)(v4 + 16) - *(_DWORD *)(v4 + 8),
        *(_DWORD *)(v4 + 20) - *(_DWORD *)(v4 + 12),
        uFlags);
      v6 = 1;
    }
  }
  sub_1802C88E0(v2, a2);
  return v6;
}
