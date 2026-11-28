/*
 * XREFs of sub_1803BC3F0 @ 0x1803BC3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_1803A3500 @ 0x1803A3500 (sub_1803A3500.c)
 *     sub_1803BAC28 @ 0x1803BAC28 (sub_1803BAC28.c)
 *     sub_1803BBE3C @ 0x1803BBE3C (sub_1803BBE3C.c)
 *     sub_1803BD300 @ 0x1803BD300 (sub_1803BD300.c)
 *     sub_1803BEA84 @ 0x1803BEA84 (sub_1803BEA84.c)
 *     sub_1803BFF50 @ 0x1803BFF50 (sub_1803BFF50.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 *     sub_18057CA34 @ 0x18057CA34 (sub_18057CA34.c)
 *     sub_18057D418 @ 0x18057D418 (sub_18057D418.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 *     sub_1805A4130 @ 0x1805A4130 (sub_1805A4130.c)
 */

void __fastcall sub_1803BC3F0(__int64 a1, __int64 a2)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 v5; // rdx
  DirectUI::Element *v6; // rcx
  struct HGADGET__ *v7; // rax
  __int64 v8; // rcx
  DirectUI::Element *v9; // rcx
  struct HGADGET__ *v10; // rax
  struct HGADGET__ *v11; // rax
  __int64 v12; // rdx
  int v13; // eax
  DirectUI::Element *v14; // rcx
  struct HGADGET__ *v15; // rax
  void **v16; // rbx
  const wchar_t *v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  DirectUI::Element *v20; // [rsp+48h] [rbp+18h] BYREF

  if ( !*(_DWORD *)(a2 + 20) && *(_UNKNOWN **)(a2 + 8) == off_18075D860 )
  {
    if ( !*(_QWORD *)(a1 + 448) )
    {
LABEL_38:
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_39;
    }
    if ( (unsigned __int8)sub_1803BEA84() )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 448));
      LOBYTE(v5) = -1;
      sub_18057D418(DisplayNode, v5);
      sub_1803BBE3C(a1);
      goto LABEL_38;
    }
    v6 = *(DirectUI::Element **)(a1 + 480);
    if ( v6 )
    {
      v7 = DirectUI::Element::GetDisplayNode(v6);
      SetGadgetStyle(v7, 0x80000LL, 0x80000LL);
      v8 = *(_QWORD *)(a1 + 480);
    }
    else
    {
      v9 = *(DirectUI::Element **)(a1 + 560);
      if ( !v9 )
      {
LABEL_11:
        sub_18057CA34(*(_QWORD *)(a1 + 448));
        v11 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 448));
        SetGadgetFlags(v11, 0x4000LL, 0x4000LL);
        v12 = *(_QWORD *)(a1 + 448);
        v20 = 0LL;
        sub_1802D5824(&v20, v12, 6u, a1 + 868);
        sub_1801F49F0(&v20);
        goto LABEL_38;
      }
      v10 = DirectUI::Element::GetDisplayNode(v9);
      SetGadgetStyle(v10, 0x80000LL, 0x80000LL);
      v8 = *(_QWORD *)(a1 + 560);
    }
    sub_18057D4CC(v8, 5LL);
    goto LABEL_11;
  }
  if ( *(_DWORD *)(a2 + 20) != 4 )
  {
    v16 = (void **)(a2 + 8);
    v20 = (DirectUI::Element *)DirectUI::TouchHWNDElement::TooltipTimerStarting;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v20) )
    {
      if ( !*(_DWORD *)(a1 + 896) )
        goto LABEL_39;
      DirectUI::TouchHWNDElement::StartRichTooltipTimer(*(_QWORD *)(a2 + 40), *(unsigned int *)(a2 + 32));
    }
    else
    {
      v20 = (DirectUI::Element *)DirectUI::TouchHWNDElement::RichTooltipShowing;
      if ( sub_1801EF2C8(v16, (__int64 (__fastcall **)(char *))&v20) )
      {
        v17 = L"FileReveal";
        if ( *(_DWORD *)(a1 + 896) != 1 )
          v17 = L"FileRevealMini";
        if ( (int)sub_180548304((unsigned int)&stru_18075D7F0, (_DWORD)v17, 0, 0, 0LL, (__int64)&v20) >= 0 )
        {
          v18 = *(_QWORD *)(a1 + 736);
          v19 = sub_1803BAC28((__int64)v20);
          sub_1803BFF50(
            v19,
            *(_QWORD *)(a1 + 680),
            v18,
            *(_DWORD *)(a1 + 896),
            *(_DWORD *)(a1 + 932),
            *(_DWORD *)(a1 + 936));
          if ( (int)DirectUI::TouchHWNDElement::ShowRichTooltip(
                      *(_QWORD *)(a2 + 40),
                      *(unsigned int *)(a2 + 32),
                      8LL,
                      v20) < 0 )
            DirectUI::Element::Destroy(v20, 1);
        }
      }
      else
      {
        if ( *(_DWORD *)(a2 + 20) )
          goto LABEL_39;
        if ( *v16 == off_18075DEF8 )
        {
          if ( *(_DWORD *)(a1 + 880) == 7 || *(_DWORD *)(a2 + 32) && *(_DWORD *)(a2 + 32) != 2 )
            goto LABEL_39;
          sub_1803A3500(*(_QWORD *)(a1 + 688));
        }
        else
        {
          if ( *v16 != off_18075D7A8 )
            goto LABEL_39;
          sub_1805A4130(*(_QWORD *)(a1 + 696));
        }
      }
    }
    goto LABEL_38;
  }
  v20 = (DirectUI::Element *)DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v20) )
  {
    v13 = *(_DWORD *)(a1 + 868);
    if ( v13 )
    {
      if ( v13 == *(_DWORD *)(a2 + 36) )
      {
        *(_DWORD *)(a1 + 868) = 0;
        if ( *(_QWORD *)(a1 + 448) )
        {
          v14 = *(DirectUI::Element **)(a1 + 480);
          if ( v14 )
          {
            v15 = DirectUI::Element::GetDisplayNode(v14);
            SetGadgetStyle(v15, 0LL, 0x80000LL);
          }
        }
      }
    }
  }
  else if ( *(_UNKNOWN **)(a2 + 8) == off_18075DEE0 )
  {
    sub_1803BD300(a1, *(unsigned int *)(a2 + 32));
  }
LABEL_39:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)a1, (struct DirectUI::Event *)a2);
}
