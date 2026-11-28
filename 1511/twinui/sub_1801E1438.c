/*
 * XREFs of sub_1801E1438 @ 0x1801E1438
 * Callers:
 *     sub_1801485A0 @ 0x1801485A0 (sub_1801485A0.c)
 *     sub_1801E13DC @ 0x1801E13DC (sub_1801E13DC.c)
 *     sub_18051B380 @ 0x18051B380 (sub_18051B380.c)
 * Callees:
 *     sub_18005C284 @ 0x18005C284 (sub_18005C284.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E1DF0 @ 0x1801E1DF0 (sub_1801E1DF0.c)
 *     sub_1801E1E4C @ 0x1801E1E4C (sub_1801E1E4C.c)
 *     sub_180539CFC @ 0x180539CFC (sub_180539CFC.c)
 *     sub_18053AA20 @ 0x18053AA20 (sub_18053AA20.c)
 *     sub_18053ABA4 @ 0x18053ABA4 (sub_18053ABA4.c)
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 *     sub_18053BD20 @ 0x18053BD20 (sub_18053BD20.c)
 *     sub_18053C3A4 @ 0x18053C3A4 (sub_18053C3A4.c)
 *     sub_18053C784 @ 0x18053C784 (sub_18053C784.c)
 *     sub_18053D0CC @ 0x18053D0CC (sub_18053D0CC.c)
 *     sub_1805489DC @ 0x1805489DC (sub_1805489DC.c)
 */

__int64 __fastcall sub_1801E1438(LONG_PTR dwNewLong, int a2, unsigned int a3)
{
  int v6; // edi
  char v7; // r12
  int v8; // esi
  LONG WindowLongW; // eax
  LONG v10; // r8d
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  HICON *v17; // rsi
  int v18; // eax
  int v19; // edx
  HICON v20; // rax
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // r12
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // r14
  HICON *v25; // r15
  int v26; // edx
  HICON v27; // rax
  HICON *v28; // r15
  int v29; // edx
  HICON v30; // rax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // r14
  HICON *v34; // r15
  int v35; // edx
  HICON v36; // rax
  HICON *v37; // r15
  int v38; // edx
  HICON v39; // rax
  unsigned __int16 v40; // ax
  DirectUI::Element *v41; // rax
  DirectUI::Element *v42; // rsi
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // rax
  char v46; // al
  __int64 v47; // rax
  char v48[8]; // [rsp+30h] [rbp-D0h] BYREF
  tagAR_STATE pState[2]; // [rsp+38h] [rbp-C8h] BYREF
  DirectUI::Element *v50; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v51; // [rsp+48h] [rbp-B8h]
  DirectUI::Element *Descendent; // [rsp+50h] [rbp-B0h]
  WCHAR v53[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806592F0);
  v6 = 0;
  v7 = 1;
  v8 = SHCORE_222(0LL);
  IsWindowVisible(*(HWND *)(dwNewLong + 56));
  *(_BYTE *)(dwNewLong + 202) = 0;
  *(_BYTE *)(dwNewLong + 408) = 0;
  if ( *(_BYTE *)(dwNewLong + 200) || (v6 = sub_18053ABA4(dwNewLong), v6 >= 0) )
  {
    WindowLongW = GetWindowLongW(*(HWND *)(dwNewLong + 56), -20);
    if ( a2 == 5 )
      v10 = WindowLongW | 0x20;
    else
      v10 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*(HWND *)(dwNewLong + 56), -20, v10);
    v11 = StrToID(L"BrightnessRoot");
    *(_QWORD *)pState = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v11);
    v12 = StrToID(L"AudioRoot");
    *(_QWORD *)v53 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v12);
    v13 = StrToID(L"RadioRoot");
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v13);
    v14 = StrToID(L"AutoLockRoot");
    v50 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v14);
    v15 = StrToID(L"PrivacyUIRoot");
    v16 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v15);
    v48[0] = 0;
    v51 = v16;
    sub_180539CFC(v48);
    if ( a2 )
    {
      if ( a2 != 4 )
      {
        switch ( a2 )
        {
          case 3:
            if ( (unsigned int)sub_18053C3A4() )
            {
              v17 = (HICON *)(dwNewLong + 192);
              if ( !*(_QWORD *)(dwNewLong + 192) )
              {
                v18 = SHCORE_222(0LL);
                v19 = 5412;
LABEL_16:
                sub_18053C784(*(_QWORD *)(dwNewLong + 112), v19, v18, v18, (__int64)v17);
                v20 = DuplicateIcon(0LL, *v17);
                sub_1805489DC(*(_QWORD *)(dwNewLong + 320), v20);
              }
            }
            else
            {
              v17 = (HICON *)(dwNewLong + 184);
              if ( !*(_QWORD *)(dwNewLong + 184) )
              {
                v18 = SHCORE_222(0LL);
                v19 = 5411;
                goto LABEL_16;
              }
            }
            sub_1801E1E4C(dwNewLong);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(v50, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v53, -3);
            DirectUI::Element::SetLayoutPos(v51, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, 4);
            *(_DWORD *)(dwNewLong + 336) = 5;
LABEL_90:
            sub_18053B9A4(dwNewLong, a3);
            sub_18053AA20(dwNewLong, a3);
            goto LABEL_70;
          case 1:
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v53, -3);
            DirectUI::Element::SetLayoutPos(v50, -3);
            DirectUI::Element::SetLayoutPos(v51, -3);
            DirectUI::Element::SetLayoutPos(Descendent, 4);
            memset(Buffer, 0, 512);
            v21 = StrToID(L"RadioStateElement");
            v22 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v21);
            v23 = StrToID(L"AirplaneIconElement");
            v24 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v23);
            if ( a3 == 3 )
            {
              LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
              if ( !*(_QWORD *)(dwNewLong + 112) )
                goto LABEL_37;
              if ( (unsigned int)sub_18053C3A4() )
              {
                v25 = (HICON *)(dwNewLong + 136);
                if ( !*(_QWORD *)(dwNewLong + 136) )
                {
                  v26 = 5408;
LABEL_26:
                  sub_18053C784(*(_QWORD *)(dwNewLong + 112), v26, v8, v8, (__int64)v25);
                }
              }
              else
              {
                v25 = (HICON *)(dwNewLong + 120);
                if ( !*(_QWORD *)(dwNewLong + 120) )
                {
                  v26 = 5406;
                  goto LABEL_26;
                }
              }
              v27 = DuplicateIcon(0LL, *v25);
              sub_1805489DC(v24, v27);
              *(_DWORD *)(dwNewLong + 336) = 3;
              goto LABEL_37;
            }
            if ( a3 != 4 )
              goto LABEL_90;
            LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
            if ( !*(_QWORD *)(dwNewLong + 112) )
            {
LABEL_37:
              if ( *(_DWORD *)(dwNewLong + 372) && DirectUI::Element::GetDirection(v22) != 1 )
                DirectUI::Element::SetDirection(v22, 1);
              DirectUI::Element::SetAccName(*(DirectUI::Element **)(dwNewLong + 328), (const unsigned __int16 *)Buffer);
              DirectUI::Element::SetContentString(v22, (const unsigned __int16 *)Buffer);
              DirectUI::Element::SetAccValue(v24, (const unsigned __int16 *)Buffer);
              goto LABEL_90;
            }
            if ( (unsigned int)sub_18053C3A4() )
            {
              v28 = (HICON *)(dwNewLong + 144);
              if ( !*(_QWORD *)(dwNewLong + 144) )
              {
                v29 = 5409;
LABEL_35:
                sub_18053C784(*(_QWORD *)(dwNewLong + 112), v29, v8, v8, (__int64)v28);
              }
            }
            else
            {
              v28 = (HICON *)(dwNewLong + 128);
              if ( !*(_QWORD *)(dwNewLong + 128) )
              {
                v29 = 5407;
                goto LABEL_35;
              }
            }
            v30 = DuplicateIcon(0LL, *v28);
            sub_1805489DC(v24, v30);
            *(_DWORD *)(dwNewLong + 336) = 4;
            goto LABEL_37;
          case 2:
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v53, -3);
            DirectUI::Element::SetLayoutPos(v50, 4);
            DirectUI::Element::SetLayoutPos(v51, -3);
            v31 = StrToID(L"LockStateElement");
            *(_QWORD *)v53 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v31);
            v32 = StrToID(L"AutoLockIconElement");
            v33 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v32);
            GetAutoRotationState(pState);
            memset(Buffer, 0, 512);
            if ( pState[0] )
            {
              if ( pState[0] != AR_DISABLED )
              {
                v7 = 0;
LABEL_61:
                DirectUI::Element::SetAccName(
                  *(DirectUI::Element **)(dwNewLong + 328),
                  (const unsigned __int16 *)Buffer);
                DirectUI::Element::SetContentString(*(DirectUI::Element **)v53, (const unsigned __int16 *)Buffer);
                DirectUI::Element::SetAccValue(v33, (const unsigned __int16 *)Buffer);
                goto LABEL_89;
              }
              LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, Buffer, 256);
              if ( !*(_QWORD *)(dwNewLong + 112) )
                goto LABEL_61;
              if ( (unsigned int)sub_18053C3A4() )
              {
                v34 = (HICON *)(dwNewLong + 176);
                if ( !*(_QWORD *)(dwNewLong + 176) )
                {
                  v35 = 5405;
LABEL_51:
                  sub_18053C784(*(_QWORD *)(dwNewLong + 112), v35, v8, v8, (__int64)v34);
                }
              }
              else
              {
                v34 = (HICON *)(dwNewLong + 160);
                if ( !*(_QWORD *)(dwNewLong + 160) )
                {
                  v35 = 5403;
                  goto LABEL_51;
                }
              }
              v36 = DuplicateIcon(0LL, *v34);
              sub_1805489DC(v33, v36);
              *(_DWORD *)(dwNewLong + 336) = 2;
              goto LABEL_61;
            }
            LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, Buffer, 256);
            if ( !*(_QWORD *)(dwNewLong + 112) )
              goto LABEL_61;
            if ( (unsigned int)sub_18053C3A4() )
            {
              v37 = (HICON *)(dwNewLong + 168);
              if ( !*(_QWORD *)(dwNewLong + 168) )
              {
                v38 = 5404;
LABEL_59:
                sub_18053C784(*(_QWORD *)(dwNewLong + 112), v38, v8, v8, (__int64)v37);
              }
            }
            else
            {
              v37 = (HICON *)(dwNewLong + 152);
              if ( !*(_QWORD *)(dwNewLong + 152) )
              {
                v38 = 5402;
                goto LABEL_59;
              }
            }
            v39 = DuplicateIcon(0LL, *v37);
            sub_1805489DC(v33, v39);
            *(_DWORD *)(dwNewLong + 336) = 1;
            goto LABEL_61;
        }
        if ( a2 != 5 )
          goto LABEL_90;
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v53, -3);
        DirectUI::Element::SetLayoutPos(v50, -3);
        DirectUI::Element::SetLayoutPos(v51, 4);
        if ( a3 == 2 )
        {
LABEL_69:
          ShowWindow(*(HWND *)(dwNewLong + 56), 0);
          goto LABEL_70;
        }
        *(_QWORD *)v53 = 0LL;
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 8836 - (a3 == 1), v53, 4) - 1) <= 3 )
        {
          v40 = StrToID(L"PrivacyUIHwIconElement");
          v41 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v40);
          v42 = v41;
          if ( v41 )
          {
            v6 = DirectUI::Element::SetContentString(v41, (const unsigned __int16 *)v53);
            if ( v6 < 0 )
              goto LABEL_69;
            memset(Buffer, 0, 0x208uLL);
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 8834 - (a3 == 1), Buffer, 260) - 1) > 0x103 )
              goto LABEL_68;
            v44 = StrToID(L"PrivacyUIHwDescriptionElement");
            v45 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 48), v44);
            if ( v45 )
            {
              v6 = DirectUI::Element::SetContentString(v45, (const unsigned __int16 *)Buffer);
              if ( v6 >= 0 )
              {
                v6 = DirectUI::Element::SetAccName(
                       *(DirectUI::Element **)(dwNewLong + 328),
                       (const unsigned __int16 *)Buffer);
                if ( v6 >= 0 )
                {
                  v6 = DirectUI::Element::SetAccValue(v42, (const unsigned __int16 *)Buffer);
                  if ( v6 >= 0 )
                  {
                    if ( IsWindowVisible(*(HWND *)(dwNewLong + 56)) )
                      sub_1801E1DF0(dwNewLong);
                    goto LABEL_90;
                  }
                }
              }
              goto LABEL_69;
            }
          }
          v6 = -2147418113;
          goto LABEL_69;
        }
LABEL_68:
        v6 = -2147024774;
        goto LABEL_69;
      }
      v46 = 1;
    }
    else
    {
      v46 = 0;
    }
    *(_BYTE *)(dwNewLong + 202) = v46;
    v47 = *(_QWORD *)(dwNewLong + 384);
    if ( !v47 || *(_BYTE *)(v47 + 8) )
    {
      v6 = sub_18053D0CC(*(_QWORD *)(dwNewLong + 24), dwNewLong + 384);
      if ( v6 >= 0 )
        goto LABEL_87;
      v7 = 0;
    }
    if ( v6 < 0 )
    {
LABEL_88:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v50, -3);
      DirectUI::Element::SetLayoutPos(v51, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v53, 4);
      *(_DWORD *)(dwNewLong + 336) = 0;
      v48[0] = 1;
      sub_180539CFC(v48);
LABEL_89:
      if ( v7 )
        goto LABEL_90;
      goto LABEL_69;
    }
LABEL_87:
    sub_18005C284(dwNewLong, *(_QWORD *)(dwNewLong + 384), 0);
    goto LABEL_88;
  }
LABEL_70:
  sub_18053BD20(dwNewLong);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B810);
  return (unsigned int)v6;
}
