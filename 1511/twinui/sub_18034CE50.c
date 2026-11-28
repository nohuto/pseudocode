/*
 * XREFs of sub_18034CE50 @ 0x18034CE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D55F0 @ 0x1802D55F0 (sub_1802D55F0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_1802D57B0 @ 0x1802D57B0 (sub_1802D57B0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 *     sub_18034CA74 @ 0x18034CA74 (sub_18034CA74.c)
 *     sub_18057CA98 @ 0x18057CA98 (sub_18057CA98.c)
 *     sub_18057D370 @ 0x18057D370 (sub_18057D370.c)
 */

__int64 __fastcall sub_18034CE50(__int64 a1, _BYTE *a2)
{
  unsigned int *v2; // rbp
  DirectUI::Element *v4; // rbx
  DirectUI::Element *v5; // rcx
  bool v6; // zf
  BOOL v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax
  DirectUI::Element *v10; // rcx
  __int64 v11; // rdx
  DirectUI::Element *v12; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v14; // rax
  __int64 v15; // rcx
  struct HGADGET__ *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  struct HGADGET__ *v30; // rax
  __int64 v31; // rcx
  _BYTE v33[96]; // [rsp+C0h] [rbp+C0h] BYREF

  v2 = (unsigned int *)((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL);
  *a2 = 0;
  v4 = *(DirectUI::Element **)(a1 + 48);
  *(_DWORD *)(a1 + 20) = 1;
  if ( DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 40)) != v4 )
    DirectUI::Element::Add(v4, *(struct DirectUI::Element **)(a1 + 40));
  v5 = *(DirectUI::Element **)(a1 + 40);
  *v2 = 0;
  DirectUI::Element::StartDefer(v5, v2 + 4);
  v6 = *(_QWORD *)(a1 + 80) == 0LL;
  *(_QWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = (unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL;
  v7 = 1;
  *(_QWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                   + 32;
  *(_QWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = ((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 8;
  if ( !v6 )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *(_DWORD *)(a1 + 68) )
        break;
      v9 = *(_QWORD *)(a1 + 80);
      if ( *(_DWORD *)(v9 + 24 * v8) == 1 )
        v7 = sub_18034CA74((_QWORD **)v2 + 3, (_QWORD *)(v9 + 8 + 24 * v8));
      v8 = (unsigned int)(v8 + 1);
    }
    while ( v7 );
  }
  DirectUI::Element::EndDefer(
    *(DirectUI::Element **)(a1 + 40),
    *(_DWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
  if ( (*v2 & 0x80000000) == 0 )
  {
    if ( *(_DWORD *)(a1 + 16) == 1 )
    {
      *(_DWORD *)(a1 + 20) = 4;
    }
    else
    {
      v10 = *(DirectUI::Element **)(a1 + 40);
      if ( *(_BYTE *)(a1 + 56) )
      {
        if ( DirectUI::Element::GetVisible(v10) )
        {
          if ( (qword_18075F640 & 0x8000) != 0 )
          {
            sub_1800E4BC4(RegHandle, &stru_18065BA30);
            if ( (qword_18075F640 & 0x8000) != 0 )
              sub_1800E4BC4(RegHandle, &stru_18065A130);
          }
          v17 = *(_QWORD *)(a1 + 40);
          LOBYTE(v11) = 1;
          *(_DWORD *)(a1 + 20) = 4;
          sub_18057D370(v17, v11);
        }
        else
        {
          v12 = *(DirectUI::Element **)(a1 + 40);
          *(_DWORD *)(a1 + 20) = 2;
          DisplayNode = DirectUI::Element::GetDisplayNode(v12);
          SetGadgetFlags(DisplayNode, 64LL, 64LL);
          sub_18057CA98(*(_QWORD *)(a1 + 40));
          v14 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 40));
          SetGadgetFlags(v14, 0x4000LL, 0x4000LL);
          LOBYTE(v15) = 1;
          ChangeCurrentAnimationScenario(v15, &unk_1806BA920);
          if ( (qword_18075F640 & 0x8000) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065BA30);
          *v2 = sub_1802D5824((_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 40), 6u, a1 + 32);
          ChangeCurrentAnimationScenario(0LL, &unk_1806BA920);
          v16 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 40));
          SetGadgetFlags(v16, 0LL, 64LL);
        }
      }
      else
      {
        sub_18057D370(v10, 0LL);
        *(_DWORD *)(a1 + 20) = 2;
        v19 = sub_18004C034(v18, 0);
        v21 = sub_1802C92AC(v20, (const WCHAR *)L"View_ContentTransitionOffset_Cx", 0x14u);
        *(_DWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = MulDiv(v21, v19, 100);
        v23 = sub_18004C034(v22, 0);
        v25 = sub_1802C92AC(v24, (const WCHAR *)L"View_ContentTransitionOffset_Cy", 0);
        *(_DWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = MulDiv(v25, v23, 100);
        v26 = sub_1802D55A0((__int64)(v2 + 16), 1u, 1);
        *v2 = v26;
        if ( v26 >= 0 )
        {
          v27 = sub_1802D55F0((__int64)(v2 + 10), 1u);
          *v2 = v27;
          if ( v27 >= 0 )
          {
            v28 = sub_1802D5634(
                    (__int64)(v2 + 16),
                    *(_DWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) & 0xFFFFFFF,
                    *(_QWORD *)(a1 + 40));
            *v2 = v28;
            if ( v28 >= 0 )
            {
              v29 = sub_18034A238(
                      v2 + 10,
                      *(_DWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) & 0xFFFFFFF,
                      (_QWORD *)v2 + 3);
              if ( v29 >= 0 )
                **(_QWORD **)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *(_QWORD *)(((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                  + 8);
              *v2 = v29;
              if ( v29 >= 0 )
              {
                sub_18057CA98(*(_QWORD *)(a1 + 40));
                v30 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 40));
                SetGadgetFlags(v30, 0x4000LL, 0x4000LL);
                LOBYTE(v31) = 1;
                ChangeCurrentAnimationScenario(v31, &unk_1806BA920);
                if ( (qword_18075F640 & 0x8000) != 0 )
                  sub_1800E4BC4(RegHandle, &stru_18065BA30);
                *v2 = sub_1802D57B0((_QWORD *)(a1 + 24), (__int64)(v2 + 16), (__int64)(v2 + 10), a1 + 32);
                ChangeCurrentAnimationScenario(0LL, &unk_1806BA920);
              }
            }
          }
          sub_1802D5774((__int64)(v2 + 10));
        }
        sub_1802D5774((__int64)(v2 + 16));
      }
    }
  }
  return *v2;
}
