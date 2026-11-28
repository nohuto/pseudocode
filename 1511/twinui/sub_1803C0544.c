/*
 * XREFs of sub_1803C0544 @ 0x1803C0544
 * Callers:
 *     sub_1803BFCB4 @ 0x1803BFCB4 (sub_1803BFCB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803BFDC0 @ 0x1803BFDC0 (sub_1803BFDC0.c)
 *     sub_1803C08E0 @ 0x1803C08E0 (sub_1803C08E0.c)
 *     sub_180553894 @ 0x180553894 (sub_180553894.c)
 */

__int64 __fastcall sub_1803C0544(__int64 a1, int a2, int a3, char a4, LPVOID **a5)
{
  _QWORD *v8; // rax
  __int64 v9; // r8
  LPVOID **v10; // r14
  HRESULT v11; // esi
  char v12; // r12
  LPVOID *v13; // rsi
  int v14; // ebx
  LPVOID *v15; // rax
  const WCHAR *v16; // rbx
  LPVOID *v17; // rbx
  LPVOID *v18; // rbx
  bool v19; // sf
  LPVOID *v20; // rbx
  LPVOID *v21; // rbx
  LPVOID *v22; // rbx
  LPVOID *v23; // rdi
  LPVOID *v24; // rdi
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  LPCWSTR pszPropList; // [rsp+38h] [rbp-8h] BYREF

  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    unknown_libname_1(v8 + 6);
    *(_BYTE *)(v9 + 56) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = a5;
  *a5 = (LPVOID *)v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  v12 = 1;
  if ( a2 != 1 )
  {
    v12 = 0;
    goto LABEL_16;
  }
  a5 = 0LL;
  sub_180008184((__int64 *)&a5);
  v11 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_1806C4108, (__int64 *)&a5);
  if ( v11 >= 0 )
  {
    v13 = *v10;
    LODWORD(ppv) = a3;
    HIDWORD(ppv) = a3;
    v11 = ((__int64 (__fastcall *)(LPVOID **, void *, __int64, LPVOID *))(*a5)[3])(a5, ppv, 8LL, v13 + 6);
    if ( v11 < 0 )
    {
      v11 = ((__int64 (__fastcall *)(LPVOID **, void *, __int64, LPVOID *))(*a5)[3])(a5, ppv, 4LL, *v10 + 6);
      if ( v11 >= 0 )
      {
        v14 = sub_180553894(a1);
        if ( v14 == (unsigned int)sub_180140BA4(0xAu) )
          v14 = sub_180140BA4(0x422u);
        v15 = *v10;
        *((_BYTE *)v15 + 56) = 1;
        *((_DWORD *)v15 + 15) = v14;
      }
    }
  }
  sub_180008184((__int64 *)&a5);
  if ( v11 >= 0 )
  {
LABEL_16:
    pszPropList = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, void *, LPCWSTR *))(*(_QWORD *)a1 + 136LL))(a1, &unk_1806A6940, &pszPropList) < 0 )
    {
      v24 = *v10;
      CoTaskMemFree(**v10);
      v11 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(a1, &rpkey, v24);
LABEL_32:
      CoTaskMemFree((LPVOID)pszPropList);
      if ( v11 >= 0 )
        return (unsigned int)v11;
      goto LABEL_33;
    }
    ppv = 0LL;
    v16 = (const WCHAR *)L"prop:System.ItemNameDisplay;System.Media.Duration;System.Size;System.DateModified";
    if ( (a4 & 0x1C) == 0 )
      v16 = pszPropList;
    sub_180008184((__int64 *)&ppv);
    v11 = PSGetPropertyDescriptionListFromString(v16, &stru_180622248, &ppv);
    if ( v11 < 0 )
    {
LABEL_30:
      sub_180008184((__int64 *)&ppv);
      goto LABEL_32;
    }
    v17 = *v10;
    LODWORD(a5) = 0;
    CoTaskMemFree(*v17);
    v11 = sub_1803C08E0(a1, (_DWORD)ppv, 0, (_DWORD)v17, (__int64)&a5);
    if ( !v11 )
    {
      v18 = *v10;
      CoTaskMemFree((*v10)[1]);
      v11 = sub_1803C08E0(a1, (_DWORD)ppv, (_DWORD)a5, (int)v18 + 8, (__int64)&a5);
    }
    if ( v12 )
    {
      v19 = v11 < 0;
      if ( v11 )
        goto LABEL_28;
      v20 = *v10;
      CoTaskMemFree((*v10)[2]);
      v11 = sub_1803C08E0(a1, (_DWORD)ppv, (_DWORD)a5, (int)v20 + 16, (__int64)&a5);
      if ( !v11 )
      {
        v21 = *v10;
        CoTaskMemFree((*v10)[3]);
        v11 = sub_1803C08E0(a1, (_DWORD)ppv, (_DWORD)a5, (int)v21 + 24, (__int64)&a5);
        if ( !v11 )
        {
          v22 = *v10;
          CoTaskMemFree((*v10)[4]);
          v11 = sub_1803C08E0(a1, (_DWORD)ppv, (_DWORD)a5, (int)v22 + 32, (__int64)&a5);
        }
      }
    }
    v19 = v11 < 0;
LABEL_28:
    if ( !v19 )
    {
      v23 = *v10;
      CoTaskMemFree((*v10)[5]);
      (*(void (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(a1, &xmmword_18063D220, v23 + 5);
    }
    goto LABEL_30;
  }
LABEL_33:
  if ( *v10 )
    sub_1803BFDC0((__int64)*v10);
  *v10 = 0LL;
  return (unsigned int)v11;
}
