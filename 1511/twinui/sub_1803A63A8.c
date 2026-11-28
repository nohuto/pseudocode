/*
 * XREFs of sub_1803A63A8 @ 0x1803A63A8
 * Callers:
 *     sub_1803A4058 @ 0x1803A4058 (sub_1803A4058.c)
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803B1B84 @ 0x1803B1B84 (sub_1803B1B84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 *     sub_180377014 @ 0x180377014 (sub_180377014.c)
 *     sub_1803A3DAC @ 0x1803A3DAC (sub_1803A3DAC.c)
 *     sub_1803A5B14 @ 0x1803A5B14 (sub_1803A5B14.c)
 *     sub_1803A5D50 @ 0x1803A5D50 (sub_1803A5D50.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 *     sub_1803A83D0 @ 0x1803A83D0 (sub_1803A83D0.c)
 *     sub_1803A8BBC @ 0x1803A8BBC (sub_1803A8BBC.c)
 *     sub_1803A8CC4 @ 0x1803A8CC4 (sub_1803A8CC4.c)
 *     sub_1803B6E2C @ 0x1803B6E2C (sub_1803B6E2C.c)
 *     sub_1805487BC @ 0x1805487BC (sub_1805487BC.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 */

__int64 __fastcall sub_1803A63A8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r14d
  tagRECT v13; // xmm0
  HWND HWND; // rax
  __int64 v15; // rax
  DirectUI::Element *v16; // rbx
  BOOL v17; // edx
  __int64 v18; // r8
  struct HGADGET__ *DisplayNode; // rax
  __int64 v20; // r12
  int v21; // r9d
  int v22; // r11d
  bool v23; // r12
  __int64 v24; // r8
  int v25; // eax
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rdi
  HWND v30; // rax
  DirectUI::Element *v31; // [rsp+60h] [rbp-61h] BYREF
  struct DirectUI::Element *v32; // [rsp+68h] [rbp-59h] BYREF
  __int64 v33; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-49h] BYREF
  DirectUI::Element *v35; // [rsp+80h] [rbp-41h] BYREF
  struct DirectUI::NativeHWNDHost *v36; // [rsp+88h] [rbp-39h] BYREF
  int v37; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v38; // [rsp+94h] [rbp-2Dh] BYREF
  __int64 v39; // [rsp+98h] [rbp-29h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-21h]
  __int64 v41; // [rsp+A8h] [rbp-19h]
  struct DirectUI::Layout *v42; // [rsp+B0h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp-9h] BYREF

  if ( (unsigned int)(*(_DWORD *)(a3 + 16) - 1) > 1 )
    return 2147942487LL;
  if ( !(unsigned __int8)sub_1803A8BBC(a1) )
    return 0LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(v10, &stru_18065B430, *(const wchar_t **)a3, *(_DWORD *)(a1 + 396));
  sub_1803A83D0(a1);
  *(_BYTE *)(a1 + 388) = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v37);
  if ( v12 >= 0 )
  {
    v13 = *(tagRECT *)(a1 + 332);
    v36 = 0LL;
    Rect = v13;
    AdjustWindowRect(&Rect, 0x80000000, 0);
    OffsetRect(&Rect, -Rect.left, -Rect.top);
    v34 = 0;
    v12 = DirectUI::NativeHWNDHost::Create(
            L"AppSpace Snapshot Window",
            0LL,
            0LL,
            0,
            0,
            Rect.right - Rect.left,
            Rect.bottom - Rect.top,
            0,
            0x80000000,
            0x12u,
            &v36);
    v32 = 0LL;
    if ( v12 >= 0 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(v36);
      v12 = DirectUI::HWNDElement::Create(HWND, 0, 0x10u, 0LL, &v34, &v32);
    }
    v42 = 0LL;
    if ( v12 >= 0 )
    {
      v12 = DirectUI::VerticalFlowLayout::Create(0, 2u, 2u, 0, &v42);
      if ( v12 >= 0 )
      {
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        DirectUI::NativeHWNDHost::Host(v36, v32);
        DirectUI::Element::SetVisible(v32, 1);
        DirectUI::Element::SetLayout(v32, v42);
        v15 = *(_QWORD *)a1;
        v35 = 0LL;
        (*(void (__fastcall **)(__int64, struct DirectUI::Element *, DirectUI::Element **))(v15 + 376))(a1, v32, &v35);
        v16 = v35;
        v31 = v35;
        if ( !v35 )
          v12 = -2147024882;
        if ( v12 < 0 )
          goto LABEL_45;
        sub_1803A8CC4(v35, a3, a1 + 192);
        DirectUI::Element::SetVisible(v35, 1);
        DirectUI::Element::Add(v32, v35);
        if ( a4 )
        {
          v12 = sub_1803A3DAC((__int64)v16, a4, (__int64 *)a3, *(_QWORD *)(a1 + 440), 2);
          if ( v12 < 0 || (v12 = sub_1803A5B14((__int64)v16, a3, (int)a1 + 260), v12 < 0) )
          {
LABEL_45:
            v30 = DirectUI::NativeHWNDHost::GetHWND(v36);
            DestroyWindow(v30);
            sub_1800C57DC((__int64)&v39);
            goto LABEL_46;
          }
          sub_1800C57DC((__int64)&v39);
          v40 = -1LL;
          v41 = -1LL;
          v16 = v31;
          v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 128LL))(a4, &v39);
        }
        if ( v12 >= 0 )
        {
          v17 = DirectUI::Element::GetHeight(v16) > *(_DWORD *)(a1 + 344) - *(_DWORD *)(a1 + 336);
          v18 = (unsigned int)(*(_DWORD *)(a1 + 344) - *(_DWORD *)(a1 + 336));
          LODWORD(v33) = v17;
          v12 = sub_18057D5F4(v16, (unsigned int)(*(_DWORD *)(a1 + 340) - *(_DWORD *)(a1 + 332)), v18);
          DisplayNode = DirectUI::Element::GetDisplayNode(v16);
          SetGadgetStyle(DisplayNode, 128LL, 128LL);
          if ( v12 >= 0 )
          {
            DirectUI::Element::UpdateLayout(v32);
            DirectUI::Element::EndDefer(v32, v34);
            v20 = *(_QWORD *)(a1 + 216);
            if ( !v20 || !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 24LL))(*(_QWORD *)(a1 + 216)) )
              v12 = -2147467259;
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 88LL))(a2, &v38);
              if ( v12 >= 0 )
              {
                v23 = sub_180377014(v37, v38);
                if ( v23 )
                {
                  v24 = *(_QWORD *)(a1 + 424);
                  LOBYTE(v24) = v33;
                  v25 = _strgtold12_l(
                          a1,
                          a2,
                          v24,
                          v22,
                          a3,
                          *((_DWORD *)v31 + 53),
                          (__int64)v32,
                          *(_QWORD *)(a1 + 424),
                          a5,
                          v39);
                }
                else
                {
                  LOBYTE(v21) = v33;
                  v25 = sub_1803A6A08(
                          a1,
                          a2,
                          v22,
                          v21,
                          a3,
                          *((_DWORD *)v31 + 53),
                          (__int64)v32,
                          *(_QWORD *)(a1 + 424),
                          a5,
                          v39);
                }
                v12 = v25;
                if ( v25 >= 0 )
                {
                  if ( a4 )
                  {
                    v31 = 0LL;
                    sub_180008184((__int64 *)&v31);
                    if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 **))a4)(
                           a4,
                           dword_1806BB0E0,
                           (__int64 **)&v31) >= 0 )
                      (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v31 + 24LL))(v31);
                    sub_180008184((__int64 *)&v31);
                  }
                  if ( (_BYTE)v33 )
                  {
                    *(_BYTE *)(a1 + 390) = 1;
                    v26 = *(_QWORD *)(a1 + 464) == 0LL;
                    *(_DWORD *)(a1 + 208) = v23 ? 3 : 1;
                    if ( !v26 )
                    {
                      v27 = DirectUI::Element::GetY((DirectUI::Element *)a1);
                      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 464), v27 != 0);
                      sub_1803B6E2C(*(_QWORD *)(a1 + 464));
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 208) = v23 ? 3 : 1;
                    sub_180008184((__int64 *)(a1 + 432));
                    sub_1805487BC(a1 + 464);
                  }
                  if ( a5 && *(_DWORD *)(a3 + 16) != 1 )
                  {
                    v33 = 0LL;
                    v28 = *(_QWORD *)(a1 + 216);
                    sub_180008184(&v33);
                    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 48LL))(v28, &v33) >= 0 )
                    {
                      v31 = 0LL;
                      v29 = *(_QWORD *)(a1 + 216);
                      sub_180008184((__int64 *)&v31);
                      if ( (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v29 + 64LL))(v29, &v31) >= 0 )
                        sub_1803A5D50(a1, v33, (__int64 *)v31, 0);
                      sub_180008184((__int64 *)&v31);
                    }
                    sub_180008184(&v33);
                  }
                }
              }
            }
          }
        }
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  if ( (qword_18075F640 & 8) != 0 )
    sub_180374608(v11, &stru_18065A930, *(const wchar_t **)a3, *(_DWORD *)(a1 + 396), v12);
  return (unsigned int)v12;
}
