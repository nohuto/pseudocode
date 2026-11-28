/*
 * XREFs of sub_18031A810 @ 0x18031A810
 * Callers:
 *     sub_180310420 @ 0x180310420 (sub_180310420.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180316338 @ 0x180316338 (sub_180316338.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180319678 @ 0x180319678 (sub_180319678.c)
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_18031C39C @ 0x18031C39C (sub_18031C39C.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 *     sub_1803283C4 @ 0x1803283C4 (sub_1803283C4.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

void __fastcall sub_18031A810(__int64 a1, __int64 a2)
{
  char v4; // r12
  unsigned int v5; // r15d
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  DirectUI::Element *v10; // rbx
  int v11; // ecx
  __int16 v12; // ax
  bool v13; // r15
  int v14; // edx
  char v15; // al
  DirectUI::Element *v16; // rcx
  DirectUI::BaseScrollViewer *v17; // rax
  LONG XOffset; // edi
  int Width; // ebx
  DirectUI::Element *v20; // rax
  LONG Height; // ecx
  bool v22; // zf
  DirectUI::TouchScrollViewer *v23; // rax
  BOOL v24; // r15d
  unsigned int v25; // r12d
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rdi
  DirectUI::Element *v31; // [rsp+30h] [rbp-40h] BYREF
  __int64 v32; // [rsp+38h] [rbp-38h]
  int v33; // [rsp+50h] [rbp-20h]
  char v34; // [rsp+54h] [rbp-1Ch]
  tagRECT rc; // [rsp+58h] [rbp-18h] BYREF

  v4 = 1;
  if ( *(_DWORD *)(a2 + 12) <= 1u )
  {
    if ( *(_DWORD *)(a2 + 20) )
      goto LABEL_49;
    sub_180319A30(a1, a2, 107LL);
    v5 = 0;
    if ( (*(_BYTE *)(a2 + 24) & 3) == 0
      && (!(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8)
       || DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 368))
       || *(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL))
      || (*(_BYTE *)(a2 + 24) & 0x30) != 0 )
    {
LABEL_35:
      if ( (*(_BYTE *)(a2 + 24) & 3) == 0 )
      {
LABEL_55:
        if ( (DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)))
           || (v16 = *(DirectUI::Element **)(a1 + 368)) != 0LL && DirectUI::Element::GetKeyWithin(v16))
          && *(_DWORD *)(a2 + 20) != 2
          && (unsigned __int16)(*(_WORD *)(a2 + 32) - 33) <= 1u
          && !*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL) )
        {
          if ( (*(_BYTE *)(a2 + 24) & 0x3F) == 0 && GetKeyState(91) >= 0 && (GetKeyState(92) & 0x8000) == 0 )
          {
            if ( *(_DWORD *)(a2 + 20) )
            {
              if ( *(_DWORD *)(a2 + 20) == 1 && !sub_180319678(a1) )
              {
                v24 = *(_WORD *)(a2 + 32) == 34;
                v25 = (*(__int64 (__fastcall **)(_QWORD, bool, __int64))(**(_QWORD **)(a1 + 240) + 264LL))(
                        *(_QWORD *)(a1 + 240),
                        *(_WORD *)(a2 + 32) == 34,
                        2LL);
                if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 152LL))(
                        *(_QWORD *)(a1 + 248),
                        *(unsigned int *)(a1 + 380)) & 8) != 0
                  && v24 )
                {
                  sub_18031C39C(a1, 8LL);
                }
                else
                {
                  LOBYTE(v26) = 1;
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 312LL))(a1 + 8, v26);
                  LOBYTE(v27) = 1;
                  (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(a1 + 8) + 280LL))(a1 + 8, v25, v27);
                }
              }
            }
            else
            {
              v17 = (DirectUI::BaseScrollViewer *)sub_180317AF0(a1);
              XOffset = DirectUI::BaseScrollViewer::GetXOffset(v17);
              Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 304));
              if ( sub_18030546C(a1) )
              {
                v20 = (DirectUI::Element *)sub_18030546C(a1);
                Height = DirectUI::Element::GetHeight(v20);
              }
              else
              {
                Height = 0;
              }
              v22 = *(_WORD *)(a2 + 32) == 33;
              rc.right = Width + XOffset;
              rc.left = XOffset;
              rc.top = 0;
              rc.bottom = Height;
              if ( v22 )
                Width = -Width;
              OffsetRect(&rc, Width, 0);
              v23 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
              DirectUI::TouchScrollViewer::ZoomToRect(v23, &rc, 1);
            }
          }
          *(_BYTE *)(a2 + 8) = 1;
        }
        goto LABEL_78;
      }
      v12 = *(_WORD *)(a2 + 32);
      if ( v12 == 189 || v12 == 109 || v12 == 187 || v12 == 107 )
      {
        v13 = *(_BYTE *)(a1 + 1348) == 0;
        if ( v12 != 187 && v12 != 107 )
          v4 = 0;
        if ( !*(_BYTE *)(a1 + 1348) )
        {
          sub_180326214(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL);
          if ( !v15
            && (unsigned __int8)v4 != (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
          {
            v13 = 0;
          }
          if ( v13 )
          {
            sub_1803283C4(
              *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344,
              v14,
              *(_DWORD *)(a1 + 376),
              *(_DWORD *)(a1 + 380),
              1);
            *(_BYTE *)(a2 + 8) = 1;
          }
        }
      }
LABEL_49:
      if ( (*(_BYTE *)(a2 + 24) & 3) != 0
        && (*(_WORD *)(a2 + 32) == 107
         || *(_WORD *)(a2 + 32) == 109
         || *(_WORD *)(a2 + 32) == 187
         || *(_WORD *)(a2 + 32) == 189) )
      {
        sub_180316338(a1);
      }
      goto LABEL_55;
    }
    switch ( *(_WORD *)(a2 + 32) )
    {
      case 0x25:
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
          goto LABEL_20;
        break;
      case 0x26:
LABEL_17:
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
          goto LABEL_21;
        break;
      case 0x27:
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
        {
LABEL_16:
          v6 = (DirectUI::Element *)sub_180317AF0(a1);
          v5 = 6 - DirectUI::Element::IsRTL(v6);
LABEL_21:
          *(_BYTE *)(a2 + 8) = 1;
        }
        break;
      case 0x28:
        goto LABEL_17;
      case 0xBC:
LABEL_20:
        v7 = (DirectUI::Element *)sub_180317AF0(a1);
        v5 = DirectUI::Element::IsRTL(v7) + 5;
        goto LABEL_21;
      case 0xBE:
        goto LABEL_16;
      default:
        break;
    }
    if ( *(_BYTE *)(a2 + 8) )
    {
      if ( v5 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
        {
          v8 = *(_QWORD *)(a1 + 184);
          if ( !v8 || !(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 32LL))(*(_QWORD *)(a1 + 184)) )
          {
            if ( sub_18030546C(a1) )
            {
              v9 = sub_18030546C(a1);
              if ( (int)sub_1802EE768(v9 + 216, a1 + 380, &rc) >= 0 )
              {
                if ( *(_QWORD *)&rc.left )
                {
                  v10 = (DirectUI::Element *)sub_18057D958(*(_QWORD *)&rc.left, qword_180761C68);
                  if ( v10 )
                  {
                    v32 = 0LL;
                    v32 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&rc);
                    v11 = 10;
                    v31 = v10;
                    v34 = 1;
                    if ( v5 == 5 )
                      v11 = 8;
                    v33 = v11;
                    DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)&v31, 1, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    sub_18031C39C(a1, v5);
    goto LABEL_35;
  }
LABEL_78:
  if ( *(_DWORD *)(a2 + 12) != 2 )
    return;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
  {
    v29 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    if ( (*(_BYTE *)(v29 + 556) & 2) == 0 && *(float *)(v29 + 380) != 1.0 )
    {
      if ( *(_DWORD *)(a2 + 20) )
        return;
      if ( *(_WORD *)(a2 + 32) == 13 && (*(_BYTE *)(a2 + 24) & 3) == 0 )
      {
        sub_1803283C4(v29 + 344, v28, *(_DWORD *)(a1 + 376), *(_DWORD *)(a1 + 380), 1);
LABEL_94:
        *(_BYTE *)(a2 + 8) = 1;
        return;
      }
    }
  }
  if ( !*(_DWORD *)(a2 + 20) && *(_WORD *)(a2 + 32) == 27 && (*(_DWORD *)(a1 + 208) & 0x2000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1362) )
    {
      v30 = *(_QWORD *)(a1 + 184);
      if ( v30 )
      {
        if ( !(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 32LL))(*(_QWORD *)(a1 + 184))
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
        {
          sub_18031D108(a1, 0LL, 0LL, 4LL);
          goto LABEL_94;
        }
      }
    }
  }
}
