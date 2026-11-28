/*
 * XREFs of sub_18030F6D0 @ 0x18030F6D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180309F24 @ 0x180309F24 (sub_180309F24.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180317C78 @ 0x180317C78 (sub_180317C78.c)
 *     sub_180318298 @ 0x180318298 (sub_180318298.c)
 *     sub_180319704 @ 0x180319704 (sub_180319704.c)
 *     sub_180319C00 @ 0x180319C00 (sub_180319C00.c)
 *     sub_180319CB4 @ 0x180319CB4 (sub_180319CB4.c)
 *     sub_180319F24 @ 0x180319F24 (sub_180319F24.c)
 *     sub_18031A0BC @ 0x18031A0BC (sub_18031A0BC.c)
 *     sub_18031A2EC @ 0x18031A2EC (sub_18031A2EC.c)
 *     sub_18031A368 @ 0x18031A368 (sub_18031A368.c)
 *     sub_18031A3BC @ 0x18031A3BC (sub_18031A3BC.c)
 *     sub_18031A540 @ 0x18031A540 (sub_18031A540.c)
 *     sub_18031AF34 @ 0x18031AF34 (sub_18031AF34.c)
 *     sub_18031B1CC @ 0x18031B1CC (sub_18031B1CC.c)
 *     sub_18031B6AC @ 0x18031B6AC (sub_18031B6AC.c)
 *     sub_18031B95C @ 0x18031B95C (sub_18031B95C.c)
 *     sub_18031BA7C @ 0x18031BA7C (sub_18031BA7C.c)
 *     sub_18031BAFC @ 0x18031BAFC (sub_18031BAFC.c)
 *     sub_18031BB50 @ 0x18031BB50 (sub_18031BB50.c)
 *     sub_18031BCB8 @ 0x18031BCB8 (sub_18031BCB8.c)
 *     sub_18031BEA8 @ 0x18031BEA8 (sub_18031BEA8.c)
 *     sub_18031C06C @ 0x18031C06C (sub_18031C06C.c)
 *     sub_18031C200 @ 0x18031C200 (sub_18031C200.c)
 *     sub_18031C2FC @ 0x18031C2FC (sub_18031C2FC.c)
 *     sub_18031C6C0 @ 0x18031C6C0 (sub_18031C6C0.c)
 *     sub_18031C7C8 @ 0x18031C7C8 (sub_18031C7C8.c)
 *     sub_18031CAE4 @ 0x18031CAE4 (sub_18031CAE4.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 *     sub_1803217D4 @ 0x1803217D4 (sub_1803217D4.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_180324900 @ 0x180324900 (sub_180324900.c)
 *     sub_180324BC4 @ 0x180324BC4 (sub_180324BC4.c)
 *     sub_1803261BC @ 0x1803261BC (sub_1803261BC.c)
 *     sub_18032665C @ 0x18032665C (sub_18032665C.c)
 *     sub_180328198 @ 0x180328198 (sub_180328198.c)
 *     sub_180328508 @ 0x180328508 (sub_180328508.c)
 *     sub_180333230 @ 0x180333230 (sub_180333230.c)
 *     sub_18033CAF0 @ 0x18033CAF0 (sub_18033CAF0.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

void __fastcall sub_18030F6D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  unsigned int v8; // ebx
  _QWORD *v9; // rsi
  int v10; // ebx
  _QWORD *v11; // rsi
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // ebx
  _QWORD *v16; // rsi
  void **v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rdx
  bool v20; // zf
  void *v21; // rdx
  __int64 v22; // rcx
  void *v23; // rax
  int v24; // ecx
  _QWORD *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rdi
  DirectUI::Element *v28; // rax
  int v29; // ebx
  const struct tagSIZE *Extent; // rax
  __int64 v31; // rdx
  __int64 v32; // rdi
  char v33; // si
  __int64 v34; // rax
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rsi
  unsigned __int16 ID; // bx
  __int64 v39; // rsi
  DirectUI::TouchScrollViewer *v40; // rax
  int v41; // edx
  int v42; // r8d
  int v43; // r9d
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 *v46; // r14
  __int64 v47; // rsi
  __int64 v48; // rbx
  __int64 v49; // rsi
  __int64 v50; // [rsp+20h] [rbp-60h]
  __int64 v51; // [rsp+28h] [rbp-58h]
  int v52; // [rsp+40h] [rbp-40h] BYREF
  __int64 v53; // [rsp+48h] [rbp-38h]
  __int64 v54; // [rsp+50h] [rbp-30h]
  int v55; // [rsp+58h] [rbp-28h]
  int v56; // [rsp+5Ch] [rbp-24h]
  int v57; // [rsp+60h] [rbp-20h]
  int v58; // [rsp+64h] [rbp-1Ch]
  int v59; // [rsp+68h] [rbp-18h]
  int v60; // [rsp+6Ch] [rbp-14h]
  __int64 v61; // [rsp+70h] [rbp-10h]
  HWND hWnd; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v63; // [rsp+D8h] [rbp+58h]

  if ( *(_BYTE *)(a1 + 1209) )
    return;
  v6 = 2LL;
  if ( *((_DWORD *)a3 + 5) <= 1u && *a3 == a2 && !*((_BYTE *)a3 + 16) )
  {
    v7 = a3 + 1;
    hWnd = (HWND)DirectUI::TouchScrollViewer::ManipulationStarted;
    if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd) )
    {
      if ( *a3 == *(_QWORD *)(a1 + 200) )
        sub_18031BA7C(a1 - 152);
      v8 = 0;
      v9 = (_QWORD *)(a1 + 168);
      do
      {
        if ( !*v9 )
          break;
        if ( *a3 == sub_180321D68(*v9) )
        {
          sub_18031B6AC(a1 - 152, v8);
          *((_BYTE *)a3 + 16) = 1;
        }
        ++v8;
        v9 += 2;
      }
      while ( (unsigned __int64)(int)v8 < 2 );
    }
    else
    {
      hWnd = (HWND)DirectUI::TouchScrollViewer::ManipulationDelta;
      if ( sub_1801EF2C8(v7, (__int64 (__fastcall **)(char *))&hWnd) )
      {
        v10 = 0;
        v11 = (_QWORD *)(a1 + 168);
        do
        {
          if ( !*v11 )
            break;
          if ( *a3 == sub_180321D68(*v11) && v10 == *(_DWORD *)(a1 + 864) )
          {
            LOBYTE(v12) = *((_BYTE *)a3 + 32);
            sub_18031B1CC(a1 - 152, v12, v13, v14, *((_DWORD *)a3 + 9), *((_DWORD *)a3 + 12), *((_DWORD *)a3 + 13));
            *((_BYTE *)a3 + 16) = 1;
          }
          ++v10;
          v11 += 2;
        }
        while ( (unsigned __int64)v10 < 2 );
      }
      else
      {
        hWnd = (HWND)DirectUI::TouchScrollViewer::ManipulationCompleted;
        if ( sub_1801EF2C8(v7, (__int64 (__fastcall **)(char *))&hWnd) )
        {
          v15 = 0;
          v16 = (_QWORD *)(a1 + 168);
          do
          {
            if ( !*v16 )
              break;
            if ( *a3 == sub_180321D68(*v16) )
            {
              sub_18031AF34(a1 - 152, v15);
              *((_BYTE *)a3 + 16) = 1;
            }
            ++v15;
            v16 += 2;
          }
          while ( (unsigned __int64)(int)v15 < 2 );
          if ( *a3 == *(_QWORD *)(a1 + 200) )
            sub_18031B95C(a1 - 152);
        }
      }
    }
  }
  v17 = (void **)(a3 + 1);
  hWnd = (HWND)DirectUI::SemanticZoomToggle::Toggle;
  if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd) )
  {
    (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 144) + 352LL))(a1 - 144);
    v18 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 864) + 20LL) - 152);
LABEL_32:
    sub_180328508(v18 + 344, *(unsigned int *)(a1 + 224));
LABEL_145:
    *((_BYTE *)a3 + 16) = 1;
    goto LABEL_146;
  }
  hWnd = (HWND)DirectUI::TouchScrollBar::ActiveStateChanged;
  if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd) )
  {
    sub_18032665C(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 864) + 20LL) - 152) + 344LL, a3);
    v20 = *((_DWORD *)a3 + 9) == 1;
    *((_BYTE *)a3 + 16) = 1;
    if ( v20 )
      sub_18033CAF0(a1 + 872);
    goto LABEL_146;
  }
  v21 = *v17;
  if ( *v17 == off_18075DEF0 && *((_DWORD *)a3 + 5) <= 1u )
  {
    v22 = a1 - 152;
    if ( !*(_QWORD *)(*(_QWORD *)(a1 - 152 + 16 * (*(int *)(a1 - 152 + 1016) + 20LL)) + 408LL)
      && a2 == *(_QWORD *)(v22 + 16 * (*(int *)(v22 + 1016) + 20LL)) )
    {
      sub_180319CB4(v22, a3);
      goto LABEL_146;
    }
  }
  if ( v21 == off_18075D6A0 && *((_DWORD *)a3 + 5) <= 1u )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 - 144) + 280LL))(
      a1 - 144,
      *((unsigned int *)a3 + 8),
      0LL);
    a3[5] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 120) + 48LL))(a1 - 120);
    goto LABEL_146;
  }
  if ( v21 == off_18075DF18 && *(_QWORD *)(a1 - 152 + 16 * (*(int *)(a1 - 152 + 1016) + 20LL)) == a2 )
  {
    sub_18031A0BC(a1 - 152, a3);
    goto LABEL_146;
  }
  if ( *v17 == *(void **)DirectUI::PVLAnimation::TriggeredAnimationComplete(&hWnd) && *((_DWORD *)a3 + 5) == 4 )
  {
    sub_180319F24(a1 - 152, a3);
    goto LABEL_146;
  }
  hWnd = (HWND)DirectUI::TouchHWNDElement::ScaleChanged;
  if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd) )
  {
    sub_18031CAE4(a1 - 152);
    goto LABEL_146;
  }
  v23 = *v17;
  if ( *v17 == off_18075D6A8 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 192LL))(
      *(_QWORD *)(a1 + 88),
      a3[4],
      a3[5]);
    goto LABEL_145;
  }
  v24 = *((_DWORD *)a3 + 5);
  if ( v24 == 4 && v23 == off_18075DF50 )
  {
    v25 = (_QWORD *)(a1 + 168);
    do
    {
      if ( *v25 && sub_180309E24(*(_QWORD *)(*v25 + 232LL)) )
        sub_1803217D4(*v25);
      v25 += 2;
      --v6;
    }
    while ( v6 );
    goto LABEL_146;
  }
  if ( v23 == off_18075D688 )
  {
    if ( *(_BYTE *)(a1 + 1210) )
    {
      v20 = *((_DWORD *)a3 + 9) == 1;
      *((_BYTE *)a3 + 32) = 0;
      if ( !v20 )
        sub_18031D108(a1 - 152, 0LL, 0LL, 4LL);
    }
    goto LABEL_145;
  }
  switch ( v24 )
  {
    case 1:
      if ( v23 == off_18075D750 )
      {
        sub_18031BEA8(a1 - 152, a3 - 1);
        break;
      }
      if ( v23 == off_18075D778 )
      {
        if ( !(unsigned __int8)sub_180596678() )
          sub_18031C200(a1 - 152, a3 - 1);
        break;
      }
      if ( v23 == off_18075D758 )
      {
        sub_18031C2FC(a1 - 152, a3 - 1);
        break;
      }
      if ( v23 == off_18075D5A8 )
      {
        sub_18031BB50(a1 - 152, a3);
        break;
      }
      if ( v23 == off_18075D788 )
      {
        if ( *(_BYTE *)(a1 + 1198) )
          sub_18031C06C(a1 - 152, a3);
        break;
      }
      if ( v23 == off_18075D760 )
      {
        sub_18031C7C8(a1 - 152, a3 - 1);
        break;
      }
      if ( v23 == off_18075D678 )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 864) + 20LL) - 152) + 426LL) = *((_BYTE *)a3 + 32);
        GsDriverEntry_0(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 864) + 20LL) - 152) + 512LL, *a3);
        v26 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 864) + 20LL) - 152);
LABEL_83:
        sub_180328198(v26 + 344, *(_DWORD *)(a1 + 224), *a3, 0, v50, 1065353216);
        goto LABEL_145;
      }
      if ( v23 == off_18075D768 )
      {
        v27 = *(_QWORD *)(a1 + 128);
        if ( v27 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27);
        goto LABEL_145;
      }
      if ( v23 == off_18075D5C0 && a2 == *(_QWORD *)(a1 + 168) )
      {
        sub_18031BCB8(a1 - 152, a3);
      }
      else
      {
        if ( v23 == off_18075D6B0 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 144) + 352LL))(a1 - 144) )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 864) + 20LL) - 152) + 408LL) )
            {
              v28 = (DirectUI::Element *)sub_180309E58(*a3);
              v29 = (int)v28;
              if ( v28 )
              {
                hWnd = 0LL;
                Extent = DirectUI::Element::GetExtent(v28, (struct DirectUI::Value **)&hWnd);
                if ( Extent )
                  sub_180328198(
                    *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 864) + 20LL) - 152) + 344,
                    *(_DWORD *)(a1 + 224),
                    v29,
                    Extent->cx / -2,
                    v50,
                    1065353216);
                sub_18021A9A4((DirectUI::Value **)&hWnd);
              }
            }
          }
          goto LABEL_145;
        }
        if ( v23 == off_18075D770 )
        {
          sub_18031C6C0(a1 - 152, a3 - 1);
        }
        else if ( v23 == off_18075D6B8 )
        {
          sub_18031A540(a1 - 152, a3);
        }
        else
        {
          hWnd = (HWND)DirectUI::PVLAnimation::CustomDragDropScalingHint;
          if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd) )
          {
            v32 = *(_QWORD *)(a1 + 32);
            v33 = sub_180319704(a1 - 152, *a3);
            v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 32LL))(v32);
            LOBYTE(v35) = v33;
            sub_180324900(a1 + 1032, a3, v34, v35, v50, v51);
          }
          else
          {
            if ( *v17 == off_18075DF78 )
            {
              v36 = sub_18057D958(a3[4], qword_180761C70);
              v59 = 0;
              v37 = v36;
              v61 = 0LL;
              v63 = 0LL;
              v52 = 0;
              v53 = 0LL;
              v54 = 0LL;
              v55 = 0;
              v56 = 1;
              v57 = -1;
              v58 = -1;
              v60 = 1;
              LODWORD(hWnd) = -1;
              if ( v36
                && (int)sub_180318298(a1 - 152, a3[4], &hWnd) >= 0
                && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(
                     *(_QWORD *)(a1 + 96),
                     (unsigned int)hWnd,
                     1LL,
                     &v52,
                     0LL,
                     0LL) >= 0
                && (int)sub_180317030(a1 - 152) >= 0 )
              {
                *(_QWORD *)(v63 + 560) = v37;
                sub_180333230();
              }
              break;
            }
            if ( *v17 != off_18075DF48 )
            {
              hWnd = (HWND)DirectUI::TouchButton::Click;
              if ( !sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd) )
                break;
              ID = DirectUI::Element::GetID((DirectUI::Element *)*a3);
              if ( ID != (unsigned __int16)StrToID(L"SubGroupLabelText") )
                break;
              sub_180317C78(a1 - 152);
              v18 = *(_QWORD *)(a1 - 152 + 16 * (*(int *)(a1 - 152 + 1016) + 20LL));
              goto LABEL_32;
            }
            LOBYTE(v31) = *((_BYTE *)a3 + 32);
            sub_180319C00(a1 - 152, v31);
          }
        }
      }
      break;
    case 2:
      v39 = a1 - 152;
      if ( *(_QWORD *)(a1 - 152 + 16 * (*(int *)(a1 - 152 + 1016) + 20LL))
        && (unsigned __int8)sub_1803261BC(*(_QWORD *)(v39 + 16 * (*(int *)(v39 + 1016) + 20LL)) + 344LL, a3) )
      {
        sub_180317C78(a1 - 152);
        v18 = *(_QWORD *)(v39 + 16 * (*(int *)(v39 + 1016) + 20LL));
        goto LABEL_32;
      }
      if ( *(_QWORD *)(v39 + 16 * (*(int *)(v39 + 1016) + 20LL)) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 144) + 352LL))(a1 - 144) )
        {
          if ( *(float *)(*(_QWORD *)(v39 + 16 * (*(int *)(v39 + 1016) + 20LL)) + 380LL) != 1.0 )
          {
            hWnd = (HWND)DirectUI::Button::Click;
            if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd)
              || (hWnd = (HWND)DirectUI::TouchButton::Click,
                  sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd)) )
            {
              v26 = *(_QWORD *)(v39 + 16 * (*(int *)(v39 + 1016) + 20LL));
              goto LABEL_83;
            }
          }
        }
      }
      if ( *v17 == off_18075DEF8 )
      {
        if ( !*(_BYTE *)(a1 + 1220) )
        {
          sub_18031A3BC(a1 - 152, a3);
          goto LABEL_145;
        }
      }
      else
      {
        hWnd = (HWND)DirectUI::TouchScrollViewer::SemanticChange;
        if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&hWnd) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 144) + 304LL))(a1 - 144);
          v40 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1 - 152);
          if ( DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v40)
            && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 56) + 104LL))(a1 - 56) )
          {
            hWnd = 0LL;
            v44 = sub_180317AF0(a1 - 152);
            if ( (int)sub_180548564(v44, &hWnd) >= 0 )
              RedrawWindow(hWnd, 0LL, 0LL, 0x102u);
          }
          sub_18031DF88(a1 - 152, v41, v42, v43, *((_DWORD *)a3 + 11));
          goto LABEL_145;
        }
        if ( *v17 == off_18075D790 )
        {
          v45 = sub_180309F24(*a3);
          v46 = *(__int64 **)(a1 + 120);
          v47 = *v46;
          v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 48LL))(v45);
          if ( (*(int (__fastcall **)(__int64 *, __int64, HWND *))(v47 + 24))(v46, v48, &hWnd) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 144) + 648LL))(a1 - 144, (unsigned int)hWnd);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 272LL))(*(_QWORD *)(a1 + 88));
          }
          goto LABEL_145;
        }
      }
      break;
    case 0:
      if ( v23 == off_18075D5E8 )
      {
        sub_18031BAFC(a1 - 152);
        goto LABEL_145;
      }
      if ( v23 == off_18075D690 )
      {
        sub_18031A2EC(a1 - 152, a3);
        goto LABEL_145;
      }
      if ( v23 == off_18075D698 )
      {
        sub_18031A368(a1 - 152);
        goto LABEL_145;
      }
      if ( v23 == off_18075DF00 )
      {
        LOBYTE(v19) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 144) + 520LL))(a1 - 144, v19);
        goto LABEL_145;
      }
      break;
  }
LABEL_146:
  v49 = *(_QWORD *)(a1 + 32);
  if ( v49 )
  {
    if ( !*(_DWORD *)(a1 + 864) )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(*(_QWORD *)v49 + 40LL))(
        *(_QWORD *)(a1 + 32),
        a2,
        *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 864) + 20LL) - 152),
        a3);
  }
  sub_180324BC4(a1 + 1032, v19, a3);
}
