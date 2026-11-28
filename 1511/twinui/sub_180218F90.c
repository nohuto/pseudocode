/*
 * XREFs of sub_180218F90 @ 0x180218F90
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_180220560 @ 0x180220560 (sub_180220560.c)
 *     sub_18022105C @ 0x18022105C (sub_18022105C.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_180218F90(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  wchar_t *v5; // rsi
  __int64 v6; // rdx
  int v7; // edi
  LPVOID *v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r12
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 Children; // rax
  DirectUI::Element **v25; // rax
  __int64 v27; // [rsp+20h] [rbp-40h]
  __int64 v28; // [rsp+20h] [rbp-40h]
  wchar_t *v29; // [rsp+30h] [rbp-30h] BYREF
  wchar_t Buffer[12]; // [rsp+38h] [rbp-28h] BYREF

  v29 = 0LL;
  v5 = 0LL;
  if ( ultow_s(a3, Buffer, 0xBuLL, 10) )
  {
    v7 = -2147467259;
    goto LABEL_42;
  }
  v8 = (LPVOID *)(a1 + 264);
  v9 = -1LL;
  v10 = *(_QWORD *)(a1 + 264);
  if ( v10 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)(v10 + 2 * v16) );
    v17 = -1LL;
    do
      ++v17;
    while ( Buffer[v17] );
    v18 = v16 + v17 + 2;
    if ( a2 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( a2[v19] );
      v18 += v19 + 1;
    }
    v7 = sub_1800B2050(v17, (__int64)Buffer, &pszDefault, v18, v27, &v29);
    if ( v7 >= 0 )
    {
      v5 = v29;
      if ( a2 )
      {
        v7 = sub_18005C208(v29, v18, L"%s;%s", *v8);
        if ( v7 < 0 )
          goto LABEL_42;
        CoTaskMemFree(*v8);
        do
          ++v9;
        while ( v5[v9] );
        v7 = sub_1800B2050(v21, v20, (const WCHAR *)v5, v9, (__int64)a2, (_QWORD *)(a1 + 264));
      }
      if ( v7 < 0 )
        goto LABEL_42;
      v15 = sub_18005C208(v5, v18, L"%s;%s", *v8, Buffer);
      goto LABEL_31;
    }
    goto LABEL_41;
  }
  if ( a2 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] );
    v7 = sub_1800B2050(0LL, v6, a2, v11, v27, (_QWORD *)(a1 + 264));
    if ( v7 < 0 )
      goto LABEL_42;
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)*v8 + v13) );
    do
      ++v9;
    while ( Buffer[v9] );
    v14 = v13 + v9;
    v7 = sub_1800B2050((__int64)Buffer, v12, &pszDefault, v14 + 2, v28, &v29);
    if ( v7 >= 0 )
    {
      v5 = v29;
      v15 = sub_18005C208(v29, v14 + 2, L"%s;%s", *v8, Buffer);
      goto LABEL_31;
    }
LABEL_41:
    v5 = v29;
    goto LABEL_42;
  }
  do
    ++v9;
  while ( Buffer[v9] );
  v15 = sub_1800B2050(0LL, v6, (const WCHAR *)Buffer, v9, v27, &v29);
  v5 = v29;
LABEL_31:
  v7 = v15;
  if ( v15 >= 0 )
  {
    v22 = StrToID(L"eList");
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v22);
    if ( Descendent )
    {
      v29 = 0LL;
      Children = DirectUI::Element::GetChildren(Descendent, &v29);
      if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v25 = *(DirectUI::Element ***)(Children + 8);
        else
          v25 = (DirectUI::Element **)(Children + 8);
        if ( *v25 )
          v7 = DirectUI::Element::SetID(*v25, v5);
      }
      sub_18021A9A4(&v29);
    }
  }
LABEL_42:
  CoTaskMemFree(v5);
  return (unsigned int)v7;
}
