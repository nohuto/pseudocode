/*
 * XREFs of sub_180390300 @ 0x180390300
 * Callers:
 *     sub_180391390 @ 0x180391390 (sub_180391390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18005ACD8 @ 0x18005ACD8 (sub_18005ACD8.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18038FC78 @ 0x18038FC78 (sub_18038FC78.c)
 *     sub_180390798 @ 0x180390798 (sub_180390798.c)
 *     sub_180390B7C @ 0x180390B7C (sub_180390B7C.c)
 *     sub_180390D58 @ 0x180390D58 (sub_180390D58.c)
 */

char __fastcall sub_180390300(__int64 a1, int a2, void *a3, ITEMIDLIST *a4)
{
  char v4; // r14
  ITEMIDLIST *v5; // r12
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rcx
  int v13; // eax
  LPITEMIDLIST *v14; // rdi
  void *v15; // rcx
  __int64 v16; // rax
  struct DirectUI::Element **v17; // rdi
  struct DirectUI::Element *Descendent; // rdi
  DirectUI::Element *Parent; // rbx
  unsigned __int16 v20; // ax
  HANDLE v21; // rbx
  void *v22; // rdi
  _DWORD *Children; // rax
  _DWORD *v24; // r13
  struct DirectUI::Element *v25; // rdi
  unsigned __int32 v26; // ebx
  unsigned __int32 v27; // r12d
  _DWORD *v28; // rsi
  struct DirectUI::Element *v29; // rsi
  const WCHAR *v30; // rsi
  const WCHAR *v31; // rax
  int v32; // eax
  __int64 v33; // rdi
  __int64 v34; // rcx
  int v35; // eax
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-28h] BYREF
  struct DirectUI::Element *v39; // [rsp+40h] [rbp-20h]
  LPITEMIDLIST *pppidl; // [rsp+48h] [rbp-18h] BYREF
  __int64 v41; // [rsp+50h] [rbp-10h] BYREF
  struct DirectUI::Element *v42; // [rsp+58h] [rbp-8h]
  LONG plEvent; // [rsp+A8h] [rbp+48h] BYREF
  ITEMIDLIST *v44; // [rsp+B8h] [rbp+58h]

  v44 = a4;
  v4 = 0;
  v5 = a4;
  v8 = a2 - 1034;
  if ( !v8 )
  {
    ppvItem = 0LL;
    sub_180008184((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 192) + 24LL), 0LL, v5, &stru_1805F5EB8, &ppvItem) >= 0
      && (*(int (__fastcall **)(_QWORD, void *, __int64, LPVOID *))(**(_QWORD **)(a1 + 224) + 48LL))(
           *(_QWORD *)(a1 + 224),
           ppvItem,
           2LL,
           &pv) >= 0 )
    {
      v35 = sub_18004C034(v34, 0);
      DirectUI::Element::SetWidth((DirectUI::Element *)pv, 344 * v35 / 100);
      if ( (int)DirectUI::Element::Add(
                  (DirectUI::Element *)a1,
                  (struct DirectUI::Element *)pv,
                  (int (*)(const void *, const void *))sub_180390DE0) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)pv, 0);
    }
    ILFree(v5);
    v4 = 1;
    sub_180008184((__int64 *)&ppvItem);
    return v4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    pv = 0LL;
    ppvItem = 0LL;
    sub_180008184((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 192) + 24LL), 0LL, v5, &stru_180612478, &ppvItem) >= 0 )
    {
      v22 = ppvItem;
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v22 + 136LL))(
        v22,
        &stru_1805F66C0,
        &pv);
    }
    if ( !(unsigned __int8)sub_18005ACD8(&pv) )
    {
      pppidl = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &pppidl);
      v24 = Children;
      if ( Children )
      {
        v25 = 0LL;
        v26 = *Children & 0xFFFFFFF;
        v39 = 0LL;
        plEvent = v26;
        v27 = 0;
        do
        {
          if ( v27 >= v26 )
            break;
          if ( (*v24 & 0x10000000) != 0 )
            v28 = (_DWORD *)*((_QWORD *)v24 + 1);
          else
            v28 = v24 + 2;
          v29 = *(struct DirectUI::Element **)&v28[2 * v27];
          v42 = v29;
          if ( v29 )
          {
            if ( (*(int (__fastcall **)(struct DirectUI::Element *, __int64 *, __int64 *))(*(_QWORD *)v29 + 200LL))(
                   v29,
                   &qword_1806B80C0,
                   &v41) >= 0 )
            {
              v30 = (const WCHAR *)pv;
              v31 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
              v32 = CompareStringOrdinal(v30, -1, v31, -1, 1);
              v25 = v39;
              if ( v32 != 2 )
                v25 = v42;
              v39 = v25;
            }
            v26 = plEvent;
          }
          ++v27;
        }
        while ( !v25 );
        v5 = v44;
        if ( v25 )
        {
          if ( (int)DirectUI::Element::Remove((DirectUI::Element *)a1, v25) >= 0 && v26 == 1 )
          {
            sub_180390D58(a1);
            v33 = *(_QWORD *)(a1 + 200);
            if ( v33 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v33 + 168LL))(*(_QWORD *)(a1 + 200));
          }
        }
      }
      sub_18021A9A4((DirectUI::Value **)&pppidl);
    }
    ILFree(v5);
    v4 = 1;
    sub_180008184((__int64 *)&ppvItem);
    v15 = pv;
    goto LABEL_12;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v21 = SHChangeNotification_Lock(a3, (DWORD)a4, &pppidl, &plEvent);
    if ( v21 )
    {
      sub_180390B7C(a1, (unsigned int)plEvent, *pppidl);
      SHChangeNotification_Unlock(v21);
    }
    return 1;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    ppvItem = 0LL;
    v16 = DirectUI::Element::GetChildren(a1, &ppvItem);
    if ( !v16
      || (*(_DWORD *)v16 & 0xFFFFFFF) == 0
      || ((*(_DWORD *)v16 & 0x10000000) == 0
        ? (v17 = (struct DirectUI::Element **)(v16 + 8))
        : (v17 = *(struct DirectUI::Element ***)(v16 + 8)),
          (Descendent = *v17) == 0LL) )
    {
      if ( *(_QWORD *)(a1 + 200) )
      {
        sub_180390D58(a1);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 168LL))(*(_QWORD *)(a1 + 200));
      }
      goto LABEL_26;
    }
    if ( (*(_BYTE *)(a1 + 236) & 1) != 0 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      if ( !Parent )
      {
LABEL_26:
        v4 = 1;
        if ( (qword_18075F640 & 0x8000) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180658BF0);
        sub_18021A9A4((DirectUI::Value **)&ppvItem);
        return v4;
      }
      v20 = StrToID(L"LockScreenRemoveApp");
      Descendent = DirectUI::Element::FindDescendent(Parent, v20);
    }
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    goto LABEL_26;
  }
  if ( v11 == 1 )
  {
    if ( (int)sub_180390798(a1, a3, a4, &pppidl) >= 0 )
    {
      v13 = sub_18004C034(v12, 0);
      v14 = pppidl;
      DirectUI::Element::SetWidth((DirectUI::Element *)pppidl, 344 * v13 / 100);
      if ( (int)DirectUI::Element::Add((DirectUI::Element *)a1, (struct DirectUI::Element *)v14) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)v14, 0);
    }
    if ( v5 )
      sub_18038FC78(v5);
    v15 = a3;
LABEL_12:
    CoTaskMemFree(v15);
  }
  return v4;
}
