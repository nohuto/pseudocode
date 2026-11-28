/*
 * XREFs of sub_180471160 @ 0x180471160
 * Callers:
 *     sub_18046FE78 @ 0x18046FE78 (sub_18046FE78.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045111C @ 0x18045111C (sub_18045111C.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_180468700 @ 0x180468700 (sub_180468700.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_18046D4B4 @ 0x18046D4B4 (sub_18046D4B4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18047378C @ 0x18047378C (sub_18047378C.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_180471160(__int64 a1, DirectUI::Element *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  struct DirectUI::Element *v10; // rcx
  int v11; // ebx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  __int64 v23; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v25; // rbx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rax
  _QWORD *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rsi
  _QWORD *v31; // rdi
  __int64 v32; // rax
  _QWORD *v33; // rdi
  int v34; // ecx
  __int64 v35; // rax
  struct DirectUI::Element *v37; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
    v4 = a1 + 16;
  else
    v4 = 0LL;
  v5 = a1 + 664;
  v6 = StrToID(L"CommitButton");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  if ( (int)sub_1804695BC(v5, (__int64)Descendent, v4) < 0 )
  {
    v8 = StrToID(L"CommitButtonContainer");
    v9 = DirectUI::Element::FindDescendent(a2, v8);
    v11 = GsDriverEntry_0(a1 + 696, v9);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = sub_18046D4B4(v10, *(DirectUI::Element **)(a1 + 704), &v37);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v12 = StrToID(L"CommitButton");
    v13 = DirectUI::Element::FindDescendent(v37, v12);
    v11 = sub_1804695BC(v5, (__int64)v13, a1 + 16);
    if ( v11 < 0 )
    {
      DirectUI::Element::Destroy(v37, 1);
      return (unsigned int)v11;
    }
  }
  v14 = StrToID(L"BasketContentWrapper");
  v15 = DirectUI::Element::FindDescendent(a2, v14);
  v11 = GsDriverEntry_0(a1 + 632, v15);
  if ( v11 >= 0 )
  {
    v16 = a1 ? a1 + 16 : 0LL;
    v17 = StrToID(L"CloseButton");
    v18 = DirectUI::Element::FindDescendent(a2, v17);
    v11 = sub_1804695BC(a1 + 712, (__int64)v18, v16);
    if ( v11 >= 0 )
    {
      v19 = StrToID(L"BasketButtonContainer");
      v20 = DirectUI::Element::FindDescendent(a2, v19);
      v11 = GsDriverEntry_0(a1 + 648, v20);
      if ( v11 >= 0 )
      {
        if ( !(unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
        {
          v21 = StrToID(L"ViewContainer");
          v22 = DirectUI::Element::FindDescendent(a2, v21);
          v23 = sub_18045111C((__int64)v22);
          v11 = sub_1804A20A8(a1 + 760, v23);
          if ( v11 < 0 )
            return (unsigned int)v11;
          sub_180008184((__int64 *)(a1 + 808));
          v11 = sub_18047378C(*(_QWORD *)(a1 + 768), a1 + 808);
          if ( v11 < 0 )
            return (unsigned int)v11;
          DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 768));
          SetGadgetStyle(DisplayNode, 524416LL, 524416LL);
        }
        if ( (*(_BYTE *)(a1 + 588) & 0x50) == 0x50 )
        {
          v25 = *(DirectUI::Element **)(a1 + 96);
          v26 = StrToID(L"InlineError");
          v27 = DirectUI::Element::FindDescendent(v25, v26);
          v11 = sub_1804695BC(a1 + 176, (__int64)v27, a1 + 16);
        }
        if ( v11 >= 0 )
        {
          v28 = (_QWORD *)(a1 + 776);
          v11 = sub_180468700((__int64 *)(a1 + 776));
          if ( v11 >= 0 )
          {
            v29 = *v28;
            *(_DWORD *)(v29 + 20) = -1;
            *(_DWORD *)(v29 + 16) = 350;
            v30 = (*(_BYTE *)(a1 + 588) & 0x10) != 0 ? *(_QWORD *)(a1 + 704) : *(_QWORD *)(a1 + 672);
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 176LL))(v30, *v28);
            if ( v11 >= 0 )
            {
              v31 = (_QWORD *)(a1 + 784);
              v11 = sub_180468700((__int64 *)(a1 + 784));
              if ( v11 >= 0 )
              {
                v32 = *v31;
                *(_DWORD *)(v32 + 20) = -1;
                *(_DWORD *)(v32 + 16) = 350;
                v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 720) + 176LL))(
                        *(_QWORD *)(a1 + 720),
                        *v31);
                if ( v11 >= 0 )
                {
                  if ( *(_QWORD *)(a1 + 768) )
                  {
                    v33 = (_QWORD *)(a1 + 792);
                    v11 = sub_180468700((__int64 *)(a1 + 792));
                    if ( v11 >= 0 )
                    {
                      v34 = 165;
                      if ( *(_DWORD *)(a1 + 240) == 2 )
                        v34 = 205;
                      v35 = *v33;
                      *(_DWORD *)(v35 + 20) = -1;
                      *(_DWORD *)(v35 + 16) = v34;
                      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 768) + 176LL))(
                                             *(_QWORD *)(a1 + 768),
                                             *v33);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
