/*
 * XREFs of __strgtold12_l @ 0x1803A70D4
 * Callers:
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180369830 @ 0x180369830 (sub_180369830.c)
 *     sub_180377044 @ 0x180377044 (sub_180377044.c)
 *     sub_1803773F8 @ 0x1803773F8 (sub_1803773F8.c)
 *     sub_18038473C @ 0x18038473C (sub_18038473C.c)
 *     sub_1803A442C @ 0x1803A442C (sub_1803A442C.c)
 *     sub_1803A7B1C @ 0x1803A7B1C (sub_1803A7B1C.c)
 *     sub_1803A7BAC @ 0x1803A7BAC (sub_1803A7BAC.c)
 *     sub_1803A8304 @ 0x1803A8304 (sub_1803A8304.c)
 *     sub_1803A85C8 @ 0x1803A85C8 (sub_1803A85C8.c)
 *     sub_1803B7218 @ 0x1803B7218 (sub_1803B7218.c)
 */

__int64 __fastcall _strgtold12_l(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        FILETIME a7,
        DirectUI::Value *a8,
        unsigned __int8 a9,
        __int64 a10)
{
  const wchar_t **v12; // rbx
  int v14; // esi
  unsigned int v15; // ebx
  char v16; // r8
  unsigned int v17; // r15d
  DirectUI::Element *v18; // r12
  __int64 v19; // r8
  __int64 v20; // rdi
  unsigned int i; // r14d
  unsigned int v22; // ecx
  _DWORD *v23; // rax
  DWORD dwLowDateTime; // r14d
  int v25; // eax
  unsigned int v26; // r15d
  const struct DirectUI::PropertyInfo *v27; // rax
  DirectUI::Value *Value; // r15
  void *v29; // rdi
  int Width; // ebx
  int v31; // eax
  unsigned int j; // esi
  __int64 v33; // rdi
  unsigned __int64 v35; // rdx
  int v36; // [rsp+20h] [rbp-79h]
  int Height; // [rsp+28h] [rbp-71h]
  unsigned int v38; // [rsp+30h] [rbp-69h] BYREF
  __int64 v39; // [rsp+38h] [rbp-61h] BYREF
  char v40; // [rsp+40h] [rbp-59h]
  FILETIME FileTime2; // [rsp+48h] [rbp-51h] BYREF
  __int64 (__fastcall **v42)(); // [rsp+50h] [rbp-49h] BYREF
  __int64 v43; // [rsp+58h] [rbp-41h] BYREF
  FILETIME FileTime1; // [rsp+60h] [rbp-39h] BYREF
  __int64 v45; // [rsp+68h] [rbp-31h] BYREF
  const wchar_t **v46; // [rsp+70h] [rbp-29h]
  __int64 v47; // [rsp+78h] [rbp-21h]
  _BYTE v48[24]; // [rsp+80h] [rbp-19h] BYREF

  v12 = (const wchar_t **)a5;
  FileTime1 = a7;
  v42 = (__int64 (__fastcall **)())a8;
  v47 = a10;
  v40 = a3;
  v46 = (const wchar_t **)a5;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(a1, &stru_1806593B0, *(const wchar_t **)a5, *(_DWORD *)(a1 + 396));
  v38 = 0;
  v14 = -2147467259;
  if ( *(_QWORD *)(a1 + 216) )
  {
    v15 = sub_180377044(*(_DWORD *)(a5 + 16), a4);
    if ( a4 == 1 )
      v17 = 9242;
    else
      v17 = a4 != 0 ? 17434 : 5146;
    v18 = 0LL;
    if ( v16 )
    {
      v15 |= 0x8000u;
      v17 |= 0x8000u;
      v18 = (DirectUI::Element *)sub_1803B7218(*(_QWORD *)(a1 + 464));
      if ( v18 )
      {
        v15 |= 0x10000u;
        v17 |= 0x10000u;
      }
    }
    if ( v47 )
    {
      v15 |= 0x20000u;
      v17 |= 0x20000u;
    }
    v19 = v15;
    v12 = v46;
    v14 = sub_1803A7B1C(a1, *v46, v19, a2);
    if ( v14 >= 0 )
    {
      v14 = sub_1803A7BAC(a1, *v46, v17);
      if ( v14 >= 0 )
      {
        v39 = 0LL;
        v20 = *(_QWORD *)(a1 + 216);
        sub_180008184(&v39);
        v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 80LL))(v20, &v39);
        if ( v14 < 0 )
          goto LABEL_69;
        v14 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v39 + 80LL))(
                v39,
                *v46,
                &v38);
        if ( v14 < 0 )
          goto LABEL_69;
        if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a2 + 184LL))(a2, 5LL, v48) >= 0 )
        {
          for ( i = 0; i < 5; ++i )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v39 + 240LL))(
                   v39,
                   v38,
                   i,
                   &FileTime2) >= 0
              && FileTime2.dwLowDateTime )
            {
              v22 = 0;
              v23 = v48;
              while ( FileTime2.dwLowDateTime != *v23 )
              {
                ++v22;
                ++v23;
                if ( v22 >= 5 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v39 + 312LL))(
                    v39,
                    v38,
                    i,
                    0LL,
                    261146);
                  break;
                }
              }
            }
          }
        }
        if ( a9 )
        {
          dwLowDateTime = 0;
        }
        else
        {
          v25 = sub_180369830(v39, v38, 0LL, (unsigned int *)&FileTime2);
          dwLowDateTime = FileTime2.dwLowDateTime;
          v14 = v25;
        }
        if ( v14 < 0 )
          goto LABEL_69;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v39 + 320LL))(
                v39,
                v38,
                dwLowDateTime,
                &FileTime2);
        if ( v14 < 0 )
          goto LABEL_69;
        FileTime2.dwLowDateTime &= 0x3FC1Au;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v39 + 312LL))(
                v39,
                v38,
                dwLowDateTime,
                0LL,
                FileTime2.dwLowDateTime);
        if ( v14 < 0 )
          goto LABEL_69;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v39 + 232LL))(
                v39,
                v38,
                dwLowDateTime,
                *(unsigned int *)(a1 + 396));
        if ( v14 < 0 )
          goto LABEL_69;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall **)()))(*(_QWORD *)v39 + 176LL))(
                v39,
                v38,
                dwLowDateTime,
                v42);
        if ( v14 < 0 )
          goto LABEL_69;
        v43 = 0LL;
        v42 = &off_18060DDA0;
        v26 = v17 & 0x7800;
        sub_1800516EC((__int64)&v42);
        v14 = sub_1803A8304(a1, v39, v26, dwLowDateTime, (__int64)&FileTime2, (__int64)&v43);
        if ( v14 >= 0 )
        {
          v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_1803A85C8)(FileTime1, v43);
          if ( v14 >= 0 )
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v39 + 312LL))(
                    v39,
                    v38,
                    dwLowDateTime,
                    v26,
                    0);
        }
        v42 = &off_18060DDA0;
        sub_1800516EC((__int64)&v42);
        if ( v14 < 0 )
          goto LABEL_69;
        if ( !v18 )
        {
LABEL_46:
          if ( v14 >= 0 )
          {
            if ( !a9 )
            {
              if ( !(*(unsigned int (__fastcall **)(_QWORD, FILETIME *))(**(_QWORD **)(a1 + 432) + 104LL))(
                      *(_QWORD *)(a1 + 432),
                      &FileTime1) )
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME, int))(*(_QWORD *)v39 + 248LL))(
                  v39,
                  v38,
                  dwLowDateTime,
                  FileTime1,
                  v36);
              if ( !(*(unsigned int (__fastcall **)(_QWORD, FILETIME *))(**(_QWORD **)(a1 + 432) + 96LL))(
                      *(_QWORD *)(a1 + 432),
                      &FileTime2) )
              {
LABEL_51:
                for ( j = 0; j < 5; ++j )
                {
                  if ( j != dwLowDateTime
                    && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v39 + 272LL))(
                         v39,
                         v38,
                         j,
                         &FileTime1) >= 0
                    && !CompareFileTime(&FileTime1, &FileTime2) )
                  {
                    v35 = ((unsigned __int64)FileTime2.dwHighDateTime << 32) + ++FileTime2.dwLowDateTime;
                    FileTime2.dwHighDateTime = HIDWORD(v35);
                    goto LABEL_51;
                  }
                }
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME))(*(_QWORD *)v39 + 264LL))(
                  v39,
                  v38,
                  dwLowDateTime,
                  FileTime2);
              }
            }
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v39 + 200LL))(
                    v39,
                    v38,
                    dwLowDateTime,
                    a9);
            if ( v14 >= 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v39 + 328LL))(
                v39,
                v38,
                dwLowDateTime,
                a6);
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v39 + 344LL))(
                v39,
                v38,
                dwLowDateTime,
                *(unsigned int *)(a1 + 480));
              if ( v40 )
              {
                FileTime2 = 0LL;
                v33 = *(_QWORD *)(a1 + 432);
                sub_1800CE624((__int64 *)&FileTime2);
                if ( (*(int (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v33 + 120LL))(v33, &FileTime2) >= 0 )
                  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME))(*(_QWORD *)v39 + 368LL))(
                          v39,
                          v38,
                          dwLowDateTime,
                          FileTime2);
                sub_1800CE624((__int64 *)&FileTime2);
              }
              if ( v14 >= 0 )
              {
                if ( v47 )
                  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v39 + 384LL))(
                          v39,
                          v38,
                          dwLowDateTime,
                          v47);
                if ( v14 >= 0 )
                {
                  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 88LL))(v39, v38);
                  if ( v14 >= 0 )
                  {
                    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 280LL))(
                            v39,
                            v38,
                            dwLowDateTime);
                    if ( v14 >= 0 )
                      *(_DWORD *)(a1 + 456) = dwLowDateTime;
                  }
                }
              }
            }
          }
LABEL_69:
          sub_180008184(&v39);
          v12 = v46;
          goto LABEL_70;
        }
        v42 = 0LL;
        v45 = 0LL;
        FileTime1 = (FILETIME)&off_18060DDA0;
        sub_1800516EC((__int64)&FileTime1);
        v14 = sub_1803A8304(a1, v39, 0x10000, dwLowDateTime, (__int64)&FileTime2, (__int64)&v45);
        if ( v14 >= 0 )
        {
          v27 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
          Value = DirectUI::Element::GetValue(v18, v27, 1, 0LL);
          sub_18021A9A4((DirectUI::Value **)&v42);
          v42 = (__int64 (__fastcall **)())Value;
          v29 = sub_1803A442C(Value, (DirectUI::Element *)a1);
          Width = DirectUI::Element::GetWidth(v18);
          Height = DirectUI::Element::GetHeight(v18);
          v36 = Width;
          v14 = sub_1803773F8(v29, Width, Height);
          if ( v14 >= 0 )
          {
            if ( DirectUI::Value::GetType(Value) == 11 )
            {
              v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD, int))(*(_QWORD *)v39 + 312LL))(
                      v39,
                      v38,
                      dwLowDateTime,
                      0x10000LL,
                      0,
                      Height);
LABEL_44:
              v14 = v31;
              goto LABEL_45;
            }
            if ( DirectUI::Value::GetType(Value) != 11 )
            {
              v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)v39 + 312LL))(
                      v39,
                      v38,
                      dwLowDateTime,
                      0LL,
                      0x10000,
                      Height);
              goto LABEL_44;
            }
          }
        }
LABEL_45:
        FileTime1 = (FILETIME)&off_18060DDA0;
        sub_1800516EC((__int64)&FileTime1);
        sub_18021A9A4((DirectUI::Value **)&v42);
        goto LABEL_46;
      }
    }
  }
LABEL_70:
  if ( (qword_18075F640 & 8) != 0 )
    sub_18038473C(a1, &stru_1806599B0, *v12, *(_DWORD *)(a1 + 396), v38, *(_DWORD *)(a1 + 456));
  return (unsigned int)v14;
}
