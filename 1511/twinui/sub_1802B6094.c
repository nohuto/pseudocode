/*
 * XREFs of sub_1802B6094 @ 0x1802B6094
 * Callers:
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180206D14 @ 0x180206D14 (sub_180206D14.c)
 *     sub_180215840 @ 0x180215840 (sub_180215840.c)
 *     sub_1802B18FC @ 0x1802B18FC (sub_1802B18FC.c)
 *     sub_1802B1CA4 @ 0x1802B1CA4 (sub_1802B1CA4.c)
 *     sub_1802B2144 @ 0x1802B2144 (sub_1802B2144.c)
 *     sub_1802B3E28 @ 0x1802B3E28 (sub_1802B3E28.c)
 *     sub_1802B4A0C @ 0x1802B4A0C (sub_1802B4A0C.c)
 *     sub_1802B5C64 @ 0x1802B5C64 (sub_1802B5C64.c)
 */

__int64 __fastcall sub_1802B6094(__int64 a1, __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *))
{
  __int64 v4; // rdi
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rdi
  WCHAR *v8; // rbx
  int v9; // eax
  DirectUI::Element *v10; // rdi
  void *v11; // rax
  __int64 v12; // rdx
  char v13; // r15
  __int64 *v14; // rbx
  LPWSTR pszPath; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  __int64 *v23; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+50h] BYREF
  DirectUI::Element *v25; // [rsp+C8h] [rbp+58h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = (__int64)*a2;
  sub_1800C57DC((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v17);
  if ( v5 >= 0 )
    goto LABEL_14;
  v25 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( (int)sub_180206D14(a2, (__int64 *)&v25) >= 0 )
  {
    v6 = (__int64)v25;
    sub_1800C57DC((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v20) >= 0 )
    {
      sub_180008184((__int64 *)&v23);
      if ( (int)SHELL32_764(&unk_1806A6DA8, &unk_1806AADA0, &v23) >= 0
        && (*(int (__fastcall **)(__int64 *, __int64))(*v23 + 32))(v23, v20) >= 0
        && (int)sub_180215840(&v23, &v24) >= 0 )
      {
        v7 = v24;
        sub_1800C57DC((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               34013184LL,
               0LL,
               &v17);
        if ( v5 >= 0 )
        {
          v5 = sub_1800C5F30(&v17, &pszPath);
          if ( v5 >= 0 )
          {
            v8 = pszPath;
            PathRemoveArgsW(pszPath);
            PathUnquoteSpacesW(v8);
            if ( !PathFileExistsW(v8) && GetLastError() == 2 )
              v5 = -2147467259;
            CoTaskMemFree(v8);
          }
        }
      }
    }
  }
  sub_180008184(&v24);
  sub_180008184((__int64 *)&v23);
  sub_1800C57DC((__int64)&v20);
  sub_180008184((__int64 *)&v25);
  if ( v5 >= 0 )
  {
LABEL_14:
    v24 = 0LL;
    sub_180008184(&v24);
    v9 = sub_1802B5C64(a1, *a2, v17, &v25, &v24, (int *)&v23);
    v10 = v25;
    v5 = v9;
    if ( v9 < 0 )
    {
LABEL_36:
      DirectUI::Element::Destroy(v10, 0);
      goto LABEL_37;
    }
    v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v13 = (char)v23;
    if ( v11 )
    {
      v14 = (__int64 *)sub_1802B18FC((__int64)v11, (__int64)*a2, v24, (int)v23);
      v23 = v14;
    }
    else
    {
      v14 = 0LL;
      v23 = 0LL;
    }
    if ( !v14 )
    {
      v5 = -2147024882;
      goto LABEL_34;
    }
    v5 = sub_1802B4A0C(a1 + 320, v12, &v25, &v23);
    if ( v5 >= 0 )
    {
      if ( (v13 & 1) != 0 )
      {
        v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 136), v10);
        if ( v5 >= 0 )
        {
          ++*(_DWORD *)(a1 + 296);
          if ( (*(_BYTE *)(a1 + 428) & 1) == 0 )
            sub_1802B3E28(a1, v10);
          goto LABEL_37;
        }
        goto LABEL_33;
      }
      if ( (v13 & 2) != 0 )
      {
        v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 144), v10);
        if ( v5 >= 0 )
        {
          ++*(_DWORD *)(a1 + 300);
LABEL_37:
          sub_180008184(&v24);
          goto LABEL_38;
        }
      }
      else if ( (v13 & 4) != 0 )
      {
        v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 152), v10);
        if ( v5 >= 0 )
        {
          ++*(_DWORD *)(a1 + 304);
          goto LABEL_37;
        }
      }
      else
      {
        v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 160), v10);
        if ( v5 >= 0 )
        {
          ++*(_DWORD *)(a1 + 308);
          goto LABEL_37;
        }
      }
    }
LABEL_33:
    v14 = v23;
LABEL_34:
    sub_1802B2144(a1 + 320, (__int64)&v25);
    if ( v14 )
      sub_1802B1CA4(v14);
    goto LABEL_36;
  }
LABEL_38:
  sub_1800C57DC((__int64)&v17);
  return (unsigned int)v5;
}
