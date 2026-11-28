/*
 * XREFs of sub_1801DCE18 @ 0x1801DCE18
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800210E8 @ 0x1800210E8 (sub_1800210E8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2114 @ 0x1801E2114 (sub_1801E2114.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1801DCE18(__int64 a1, __int64 a2, _BYTE *a3, _BYTE *a4, _BYTE *a5, char *a6, HWND *a7, HWND *a8)
{
  char v11; // si
  _BYTE *v12; // r12
  HWND v13; // rbx
  HWND Ancestor; // rax
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  wchar_t *v21; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v23; // rax
  __int64 v25; // [rsp+20h] [rbp-40h] BYREF
  HWND v26; // [rsp+28h] [rbp-38h] BYREF
  __int64 v27[2]; // [rsp+30h] [rbp-30h] BYREF
  wchar_t *String2; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-18h]
  __int64 v30; // [rsp+50h] [rbp-10h]
  __int64 v31; // [rsp+A8h] [rbp+48h] BYREF
  HWND hwnd; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+58h] BYREF

  v27[1] = -2LL;
  v33 = a2;
  sub_180007414(&v33);
  v11 = 0;
  v27[0] = 0LL;
  hwnd = 0LL;
  v26 = 0LL;
  *a4 = 0;
  *a3 = 0;
  v12 = a5;
  *a5 = 0;
  *a6 = 0;
  if ( (int)sub_1801E2114(&v33, v27) < 0 )
  {
    v25 = 0LL;
    v31 = 0LL;
    a5 = 0LL;
    if ( (int)sub_1800210E8(&v33, &v25) < 0 )
      goto LABEL_27;
    v16 = v25;
    sub_1800CA7D0(&v31);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v31) < 0 )
      goto LABEL_27;
    String2 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v17 = v31;
    sub_1800C57DC((__int64)&String2);
    v29 = -1LL;
    v30 = -1LL;
    if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v17 + 32LL))(v17, &String2) < 0 )
    {
LABEL_26:
      *v12 = 1;
      sub_1800C57DC((__int64)&String2);
LABEL_27:
      sub_180008184((__int64 *)&a5);
      sub_1800CA7D0(&v31);
      sub_180008184(&v25);
      goto LABEL_28;
    }
    v18 = *(_QWORD *)(a1 + 208);
    if ( !v18
      || (*(int (__fastcall **)(_QWORD, wchar_t *, _BYTE *, _BYTE *))(*(_QWORD *)v18 + 32LL))(
           *(_QWORD *)(a1 + 208),
           String2,
           a3,
           a4) < 0 )
    {
      *a3 = 0;
    }
    v19 = v31;
    sub_180008184((__int64 *)&a5);
    if ( (*(int (__fastcall **)(__int64, __int64, void *, _BYTE **))(*(_QWORD *)v19 + 24LL))(
           v19,
           1LL,
           &unk_1805F0D20,
           &a5) >= 0 )
      (*(void (__fastcall **)(_BYTE *, HWND *))(*(_QWORD *)a5 + 32LL))(a5, &hwnd);
    v20 = v31;
    sub_180008184((__int64 *)&a5);
    if ( (*(int (__fastcall **)(__int64, __int64, void *, _BYTE **))(*(_QWORD *)v20 + 24LL))(
           v20,
           5LL,
           &unk_1805F0D20,
           &a5) >= 0 )
      (*(void (__fastcall **)(_BYTE *, HWND *))(*(_QWORD *)a5 + 32LL))(a5, &v26);
    v21 = String2;
    if ( String2 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      if ( !wcsicmp(StringRawBuffer, v21) )
        goto LABEL_24;
      v21 = String2;
    }
    v23 = (const wchar_t *)WindowsGetStringRawBuffer(qword_18075FA18, 0LL);
    if ( wcsicmp(v23, v21) )
    {
LABEL_25:
      *a6 = v11;
      goto LABEL_26;
    }
LABEL_24:
    v11 = 1;
    goto LABEL_25;
  }
  if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v27[0] + 24LL))(v27[0], &hwnd) >= 0 )
  {
    v13 = hwnd;
    Ancestor = GetAncestor(hwnd, 2u);
    if ( Ancestor )
      v13 = Ancestor;
    v26 = v13;
  }
  v15 = *(_QWORD *)(a1 + 208);
  if ( !v15
    || (*(int (__fastcall **)(_QWORD, HWND, _BYTE *, _BYTE *))(*(_QWORD *)v15 + 24LL))(
         *(_QWORD *)(a1 + 208),
         hwnd,
         a3,
         a4) < 0 )
  {
    *a3 = 0;
  }
  *v12 = 0;
LABEL_28:
  *a8 = v26;
  *a7 = hwnd;
  sub_1800CE624(v27);
  return sub_180008184(&v33);
}
