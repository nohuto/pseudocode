/*
 * XREFs of sub_1804724C0 @ 0x1804724C0
 * Callers:
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180302C78 @ 0x180302C78 (sub_180302C78.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     sub_1804715C4 @ 0x1804715C4 (sub_1804715C4.c)
 *     sub_180471690 @ 0x180471690 (sub_180471690.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18047225C @ 0x18047225C (sub_18047225C.c)
 *     sub_1804728AC @ 0x1804728AC (sub_1804728AC.c)
 *     sub_180472BA0 @ 0x180472BA0 (sub_180472BA0.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 *     sub_180556588 @ 0x180556588 (sub_180556588.c)
 *     sub_18058157C @ 0x18058157C (sub_18058157C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804724C0(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  const wchar_t *v4; // rdx
  int v5; // edi
  DirectUI::Element *v6; // rbx
  DirectUI::Element *v7; // r15
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rax
  __int64 v12; // rcx
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rax
  __int64 v21; // r14
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  struct DirectUI::Element *v25; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v26; // [rsp+88h] [rbp+40h] BYREF
  DirectUI::Element *v27; // [rsp+90h] [rbp+48h] BYREF
  __int64 v28; // [rsp+98h] [rbp+50h] BYREF

  v2 = *(_DWORD *)(a1 + 64);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      v4 = L"quickaccessroot.applist";
      goto LABEL_7;
    }
    if ( v3 == 1 )
    {
      v4 = L"quickaccessroot.applistonly";
      goto LABEL_7;
    }
  }
  v4 = L"quickaccessroot.normal";
LABEL_7:
  v5 = sub_180548304((unsigned int)&stru_18075D910, (_DWORD)v4, 0, 0, (__int64)&v26, (__int64)&v27);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = v27;
  v7 = 0LL;
  if ( v27 )
  {
    if ( (unsigned int)sub_1804715C4((__int64)v27) )
      v7 = v6;
    v6 = v27;
  }
  if ( v7 )
  {
    v5 = sub_180469614(a1 + 96, v7, a1 + 32);
    if ( v5 < 0 )
    {
LABEL_49:
      DirectUI::Element::EndDefer(v7, v26);
      return (unsigned int)v5;
    }
    if ( *(_DWORD *)(a1 + 64) == 2 )
      goto LABEL_34;
    v8 = *(DirectUI::Element **)(a1 + 104);
    v9 = StrToID(L"TopLevelScopesSection");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    v11 = (DirectUI::Element *)sub_180302C78((__int64)Descendent);
    v5 = GsDriverEntry_0(a1 + 192, v11);
    if ( v5 < 0 )
      goto LABEL_49;
    v5 = sub_18047225C(a1, 0, &v25);
    if ( v5 < 0 )
      goto LABEL_49;
    v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 200), v25);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(v25, 0);
      goto LABEL_49;
    }
    if ( (unsigned int)sub_180556588(v12) )
    {
      v5 = sub_18047225C(a1, 1, &v25);
      if ( v5 < 0 )
        goto LABEL_49;
      v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 200), v25);
      if ( v5 >= 0 )
      {
LABEL_26:
        if ( (unsigned __int8)sub_18058157C() )
        {
          v5 = sub_18047225C(a1, 2, &v25);
          if ( v5 < 0 )
            goto LABEL_49;
          v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 200), v25);
          if ( v5 >= 0 )
            goto LABEL_31;
          DirectUI::Element::Destroy(v25, 0);
        }
        if ( v5 < 0 )
          goto LABEL_49;
LABEL_31:
        v5 = sub_18047225C(a1, 3, &v25);
        if ( v5 < 0 )
          goto LABEL_49;
        v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 200), v25);
        if ( v5 >= 0 )
        {
LABEL_35:
          if ( *(_QWORD *)(a1 + 88) )
          {
            v13 = *(DirectUI::Element **)(a1 + 104);
            v14 = StrToID(L"PinnedAppsSection");
            v15 = DirectUI::Element::FindDescendent(v13, v14);
            v16 = (DirectUI::Element *)sub_180302C78((__int64)v15);
            v5 = GsDriverEntry_0(a1 + 208, v16);
            if ( v5 >= 0 )
            {
              v17 = *(DirectUI::Element **)(a1 + 104);
              v18 = StrToID(L"UnpinnedAppsSection");
              v19 = DirectUI::Element::FindDescendent(v17, v18);
              v20 = (DirectUI::Element *)sub_180302C78((__int64)v19);
              v5 = GsDriverEntry_0(a1 + 224, v20);
              if ( v5 >= 0 )
              {
                v5 = sub_180472BA0(a1);
                if ( v5 >= 0 )
                {
                  LODWORD(v25) = 1;
                  sub_180471690(&v28, (int *)&v25);
                  v21 = v28;
                  if ( v28 )
                  {
                    *(_QWORD *)(v28 + 24) = *(_QWORD *)(a1 + 216);
                    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 104) + 176LL))(
                           *(_QWORD *)(a1 + 104),
                           v21);
                  }
                  else
                  {
                    v5 = -2147024882;
                  }
                  if ( v21 )
                  {
                    v28 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                  }
                  if ( v5 >= 0 && !(unsigned __int8)sub_1804728AC(a1) )
                  {
                    v22 = StrToID(L"JumpListSeparator");
                    v23 = DirectUI::Element::FindDescendent(v7, v22);
                    if ( v23 )
                      v5 = DirectUI::Element::SetLayoutPos(v23, -3);
                    else
                      v5 = -2147467259;
                  }
                }
              }
            }
          }
          goto LABEL_49;
        }
        DirectUI::Element::Destroy(v25, 0);
LABEL_34:
        if ( v5 < 0 )
          goto LABEL_49;
        goto LABEL_35;
      }
      DirectUI::Element::Destroy(v25, 0);
    }
    if ( v5 < 0 )
      goto LABEL_49;
    goto LABEL_26;
  }
  v5 = -2147467259;
  DirectUI::Element::Destroy(v6, 1);
  return (unsigned int)v5;
}
