/*
 * XREFs of sub_1803A6A08 @ 0x1803A6A08
 * Callers:
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_1802D15E8 @ 0x1802D15E8 (sub_1802D15E8.c)
 *     sub_180377044 @ 0x180377044 (sub_180377044.c)
 *     sub_1803773F8 @ 0x1803773F8 (sub_1803773F8.c)
 *     sub_18038473C @ 0x18038473C (sub_18038473C.c)
 *     sub_1803A442C @ 0x1803A442C (sub_1803A442C.c)
 *     sub_1803A7904 @ 0x1803A7904 (sub_1803A7904.c)
 *     sub_1803A85C8 @ 0x1803A85C8 (sub_1803A85C8.c)
 *     sub_1803B7218 @ 0x1803B7218 (sub_1803B7218.c)
 */

__int64 __fastcall sub_1803A6A08(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        const wchar_t **a5,
        unsigned int a6,
        __int64 a7,
        const WCHAR *a8,
        unsigned __int8 a9,
        __int64 a10)
{
  const wchar_t **v11; // r12
  char v13; // r14
  int v14; // esi
  int v15; // eax
  int v16; // r15d
  char v17; // r9
  __int64 v18; // rdi
  int v19; // ecx
  const WCHAR *v20; // rsi
  __int64 v21; // rdi
  unsigned int v22; // r15d
  __int64 v23; // rcx
  int v24; // eax
  DirectUI::Element *v25; // r15
  __int64 v26; // rdi
  const struct DirectUI::PropertyInfo *v27; // rax
  DirectUI::Value *v28; // rbx
  void *v29; // rdi
  DirectUI::Value *v30; // rbx
  int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // rdi
  __int64 v34; // rdi
  int v36; // [rsp+28h] [rbp-69h]
  int Height; // [rsp+30h] [rbp-61h]
  __int64 v38; // [rsp+48h] [rbp-49h] BYREF
  int v39; // [rsp+50h] [rbp-41h] BYREF
  __int64 v40; // [rsp+58h] [rbp-39h] BYREF
  DirectUI::Value *v41; // [rsp+60h] [rbp-31h] BYREF
  DirectUI::Value *Value; // [rsp+68h] [rbp-29h] BYREF
  __int64 v43; // [rsp+70h] [rbp-21h] BYREF
  int v44; // [rsp+78h] [rbp-19h] BYREF
  __int64 (__fastcall **v45)(); // [rsp+80h] [rbp-11h] BYREF
  _QWORD v46[8]; // [rsp+88h] [rbp-9h] BYREF
  unsigned int v47; // [rsp+D8h] [rbp+47h] BYREF
  __int64 v48; // [rsp+E0h] [rbp+4Fh]
  char v49; // [rsp+F0h] [rbp+5Fh]

  v49 = a4;
  v48 = a2;
  v11 = a5;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(a1, &stru_18065B940, *a5, *(_DWORD *)(a1 + 396));
  v13 = 0;
  v14 = -2147467259;
  v47 = 0;
  if ( *(_QWORD *)(a1 + 216) )
  {
    v15 = sub_180377044(*((_DWORD *)v11 + 4), a3);
    v41 = 0LL;
    v16 = v15;
    if ( v17 )
    {
      v16 = v15 | 0x8000;
      v41 = (DirectUI::Value *)sub_1803B7218(*(_QWORD *)(a1 + 464));
      if ( v41 )
        v16 |= 0x10000u;
    }
    if ( a10 )
      v16 |= 0x20000u;
    v18 = *(_QWORD *)(a1 + 216);
    v38 = 0LL;
    sub_180008184(&v38);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, &v38);
    if ( v14 < 0 )
      goto LABEL_57;
    v14 = sub_1803A7904(v19, v38, (unsigned int)*v11, v16, v48);
    if ( v14 < 0 )
      goto LABEL_57;
    v14 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v38 + 80LL))(v38, *v11, &v47);
    if ( v14 < 0 )
      goto LABEL_57;
    if ( a9 && *((_DWORD *)v11 + 4) != 1 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v38 + 136LL))(v38, v47, 1LL);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v38 + 320LL))(
            v38,
            v47,
            0LL,
            261146LL);
    if ( v14 < 0 )
      goto LABEL_57;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v38 + 256LL))(
            v38,
            v47,
            *(unsigned int *)(a1 + 396));
    if ( v14 < 0 )
      goto LABEL_57;
    if ( *((_DWORD *)v11 + 4) != 1 )
    {
      v20 = &pszDefault;
      if ( a8 )
        v20 = a8;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *))(*(_QWORD *)v38 + 176LL))(v38, v47, v20);
    }
    if ( v14 < 0 )
      goto LABEL_57;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v38 + 224LL))(v38, v47, a9);
    if ( v14 < 0 )
      goto LABEL_57;
    v21 = v38;
    Value = (DirectUI::Value *)&off_18060DDA0;
    v43 = 0LL;
    v39 = 0;
    sub_1800516EC((__int64)&Value);
    v22 = v16 & 0x7800;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, int *, __int64 *, int *))(*(_QWORD *)v21 + 192LL))(
            v21,
            v47,
            v22,
            &v40,
            &v44,
            &v43,
            &v39);
    if ( v14 >= 0 )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1802D15E8(v23, &stru_180659730, v47, v39, v40, v44);
      v24 = sub_1803A85C8(a7, v43);
      v14 = v24;
      if ( (qword_18075F640 & 8) != 0 )
        sub_18025D628(RegHandle, &stru_180659F20, v47, v24);
      if ( v14 >= 0 )
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v38 + 320LL))(v38, v47, v22, 0LL);
    }
    Value = (DirectUI::Value *)&off_18060DDA0;
    sub_1800516EC((__int64)&Value);
    if ( v14 < 0 )
      goto LABEL_57;
    v25 = v41;
    if ( !v41 )
    {
LABEL_40:
      if ( v14 >= 0 )
      {
        if ( !a9 )
        {
          v32 = *(_QWORD *)(a1 + 432);
          if ( v32
            && !(*(unsigned int (__fastcall **)(_QWORD, DirectUI::Value **))(*(_QWORD *)v32 + 104LL))(
                  *(_QWORD *)(a1 + 432),
                  &Value) )
          {
            (*(void (__fastcall **)(__int64, _QWORD, DirectUI::Value *))(*(_QWORD *)v38 + 272LL))(v38, v47, Value);
          }
          v33 = *(_QWORD *)(a1 + 432);
          if ( v33
            && !(*(unsigned int (__fastcall **)(_QWORD, DirectUI::Value **))(*(_QWORD *)v33 + 96LL))(
                  *(_QWORD *)(a1 + 432),
                  &Value) )
          {
            (*(void (__fastcall **)(__int64, _QWORD, DirectUI::Value *))(*(_QWORD *)v38 + 288LL))(v38, v47, Value);
          }
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v38 + 336LL))(v38, v47, a6);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v38 + 352LL))(
          v38,
          v47,
          *(unsigned int *)(a1 + 480));
        if ( v49 )
        {
          v34 = *(_QWORD *)(a1 + 432);
          v40 = 0LL;
          sub_1800CE624(&v40);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 120LL))(v34, &v40) >= 0 )
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v38 + 376LL))(v38, v47, v40);
          sub_1800CE624(&v40);
        }
        if ( v14 >= 0 )
        {
          if ( a10 )
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v38 + 392LL))(v38, v47, a10);
          if ( v14 >= 0 )
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v38 + 88LL))(v38, v47);
        }
      }
LABEL_57:
      sub_180008184(&v38);
      v13 = v47;
      goto LABEL_58;
    }
    v26 = v38;
    v41 = 0LL;
    v45 = &off_18060DDA0;
    v46[0] = 0LL;
    sub_1800516EC((__int64)&v45);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, int *, _QWORD *, __int64 *))(*(_QWORD *)v26 + 192LL))(
            v26,
            v47,
            0x10000LL,
            &v39,
            &v44,
            v46,
            &v40);
    if ( v14 >= 0 )
    {
      v27 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
      Value = DirectUI::Element::GetValue(v25, v27, 1, 0LL);
      v28 = Value;
      sub_18021A9A4(&v41);
      v41 = v28;
      v29 = sub_1803A442C(v28, (DirectUI::Element *)a1);
      LODWORD(v28) = DirectUI::Element::GetWidth(v25);
      Height = DirectUI::Element::GetHeight(v25);
      v36 = (int)v28;
      v14 = sub_1803773F8(v29, (int)v28, Height);
      if ( v14 >= 0 )
      {
        v30 = Value;
        if ( DirectUI::Value::GetType(Value) == 11 )
        {
          v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, int))(*(_QWORD *)v38 + 320LL))(
                  v38,
                  v47,
                  0x10000LL,
                  0LL,
                  v36,
                  Height);
LABEL_38:
          v14 = v31;
          goto LABEL_39;
        }
        if ( DirectUI::Value::GetType(v30) != 11 )
        {
          v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v38 + 320LL))(
                  v38,
                  v47,
                  0LL,
                  0x10000LL,
                  v36,
                  Height);
          goto LABEL_38;
        }
      }
    }
LABEL_39:
    v45 = &off_18060DDA0;
    sub_1800516EC((__int64)&v45);
    sub_18021A9A4(&v41);
    goto LABEL_40;
  }
LABEL_58:
  if ( (qword_18075F640 & 8) != 0 )
    sub_18038473C(a1, &stru_180659B70, *v11, *(_DWORD *)(a1 + 396), v13, v14);
  return (unsigned int)v14;
}
