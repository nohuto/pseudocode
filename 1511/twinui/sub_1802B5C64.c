/*
 * XREFs of sub_1802B5C64 @ 0x1802B5C64
 * Callers:
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B1074 @ 0x1802B1074 (sub_1802B1074.c)
 *     sub_1802B26BC @ 0x1802B26BC (sub_1802B26BC.c)
 *     sub_1802B40C4 @ 0x1802B40C4 (sub_1802B40C4.c)
 *     sub_1802B4950 @ 0x1802B4950 (sub_1802B4950.c)
 *     sub_1802B6D8C @ 0x1802B6D8C (sub_1802B6D8C.c)
 */

__int64 __fastcall sub_1802B5C64(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        _QWORD *a4,
        __int64 *a5,
        int *a6)
{
  __int64 *v6; // rax
  int v9; // esi
  int v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // r15
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  const WCHAR *v16; // r8
  __int64 (__fastcall **v17)(_QWORD, void *, __int64 *); // rax
  const WCHAR *v18; // rbx
  const WCHAR *FileNameW; // rdi
  const WCHAR *v20; // rax
  __int64 v21; // rcx
  DirectUI::Element *v22; // r8
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v26; // [rsp+48h] [rbp-59h] BYREF
  DirectUI::Element *v27; // [rsp+50h] [rbp-51h] BYREF
  __int64 v28; // [rsp+58h] [rbp-49h] BYREF
  __int64 v29; // [rsp+60h] [rbp-41h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-39h] BYREF
  __int64 v31; // [rsp+70h] [rbp-31h]
  __int64 v32; // [rsp+78h] [rbp-29h]
  PCWSTR pszItem; // [rsp+80h] [rbp-21h] BYREF
  __int64 v34; // [rsp+88h] [rbp-19h]
  __int64 v35; // [rsp+90h] [rbp-11h]
  __int64 v36; // [rsp+98h] [rbp-9h] BYREF
  LPCWSTR pszPath; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+7h]
  __int64 v39; // [rsp+B0h] [rbp+Fh]
  void *ppv; // [rsp+100h] [rbp+5Fh] BYREF
  __int64 v41; // [rsp+108h] [rbp+67h]
  _QWORD *v42; // [rsp+110h] [rbp+6Fh]

  v42 = a4;
  v41 = a3;
  v6 = a5;
  *a4 = 0LL;
  v27 = 0LL;
  pszItem = 0LL;
  *v6 = 0LL;
  v9 = 8;
  v10 = -2147467259;
  v34 = 0LL;
  v35 = 0LL;
  v29 = 0LL;
  *a6 = 8;
  sub_180008184(&v29);
  if ( (int)(**a2)(a2, &unk_1806AA5E8, &v29) >= 0 )
  {
    ppv = 0LL;
    v11 = v29;
    sub_1800C57DC((__int64)&pszItem);
    v34 = -1LL;
    v35 = -1LL;
    if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v11 + 32LL))(v11, &pszItem) >= 0
      && sub_18004C550((_WORD **)&pszItem) )
    {
      sub_180008184((__int64 *)&ppv);
      if ( SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv) >= 0 )
        v10 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, DirectUI::Element **))(**(_QWORD **)(a1 + 200) + 48LL))(
                *(_QWORD *)(a1 + 200),
                ppv,
                6LL,
                &v27);
    }
    sub_180008184((__int64 *)&ppv);
  }
  v28 = 0LL;
  v12 = 0LL;
  if ( v10 >= 0 )
    goto LABEL_13;
  v26 = 0LL;
  if ( (int)sub_1802B1074((_QWORD *)(a1 + 200), &v26) >= 0 )
  {
    v36 = 0LL;
    sub_180008184(&v28);
    v13 = sub_1802B6D8C(a1, a2, &v28);
    v12 = v28;
    if ( v13 >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 24LL))(v28, &v36);
    LODWORD(ppv) = sub_180140BA4(4u);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, void **, int, DirectUI::Element **))(*(_QWORD *)v26 + 48LL))(
            v26,
            v41,
            0LL,
            v36,
            &ppv,
            6,
            &v27);
  }
  sub_180008184(&v26);
  if ( v10 >= 0 )
  {
LABEL_13:
    v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*a2)[6])(a2);
    lpString1 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    if ( !v14 )
      v9 = 4;
    sub_1800C57DC((__int64)&lpString1);
    v31 = -1LL;
    v32 = -1LL;
    sub_1802B4950(v15, a2, &lpString1);
    v16 = *(const WCHAR **)(a1 + 384);
    if ( v16 )
    {
      if ( lpString1 )
      {
        if ( CompareStringOrdinal(lpString1, -1, v16, -1, 1) == 2 )
          v9 = 1;
      }
      else
      {
        pszPath = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        sub_1800C57DC((__int64)&pszPath);
        v17 = *a2;
        v38 = -1LL;
        v39 = -1LL;
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), LPCWSTR *))v17[3])(a2, &pszPath) >= 0 )
        {
          v18 = *(const WCHAR **)(a1 + 384);
          FileNameW = PathFindFileNameW(pszPath);
          v20 = PathFindFileNameW(v18);
          if ( CompareStringOrdinal(v20, -1, FileNameW, -1, 1) == 2 )
            v9 = 1;
        }
        sub_1800C57DC((__int64)&pszPath);
      }
    }
    v26 = 0LL;
    sub_180008184(&v26);
    if ( (int)(**a2)(a2, &unk_1806B3028, &v26) >= 0 )
    {
      if ( (int)sub_1802B26BC(lpString1, &ppv) >= 0 )
      {
        v22 = v27;
        v23 = (unsigned int)ppv;
        v9 |= 2u;
        *(_BYTE *)(a1 + 421) = 1;
        v10 = sub_1802B40C4(v21, v23, v22);
      }
      if ( (v9 & 0xA) == 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) )
      {
        DirectUI::Element::SetID(v27, L"New");
        v10 = sub_1802B40C4(v24, 0xC89u, v27);
      }
    }
    v28 = 0LL;
    *v42 = v27;
    *a5 = v12;
    *a6 = v9;
    sub_180008184(&v26);
    sub_1800C57DC((__int64)&lpString1);
  }
  sub_180008184(&v28);
  sub_180008184(&v29);
  sub_1800C57DC((__int64)&pszItem);
  return (unsigned int)v10;
}
