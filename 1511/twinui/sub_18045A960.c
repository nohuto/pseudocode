/*
 * XREFs of sub_18045A960 @ 0x18045A960
 * Callers:
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180450FE8 @ 0x180450FE8 (sub_180450FE8.c)
 *     sub_18045A758 @ 0x18045A758 (sub_18045A758.c)
 *     sub_18045B334 @ 0x18045B334 (sub_18045B334.c)
 *     sub_18045C2B0 @ 0x18045C2B0 (sub_18045C2B0.c)
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 *     sub_180460270 @ 0x180460270 (sub_180460270.c)
 *     sub_1804603C8 @ 0x1804603C8 (sub_1804603C8.c)
 *     sub_180460A00 @ 0x180460A00 (sub_180460A00.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 */

__int64 __fastcall sub_18045A960(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // r8
  HMONITOR v5; // rax
  HSTRING v6; // rbx
  PCWSTR StringRawBuffer; // rax
  char v8; // al
  LONG WindowLongW; // eax
  int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-28h]
  int v20; // [rsp+50h] [rbp-20h]
  tagRECT Rect; // [rsp+58h] [rbp-18h] BYREF

  v3 = sub_18045B334();
  if ( v3 >= 0 )
  {
    v3 = sub_180450FE8(v2, *(_QWORD *)(a1 + 688), v4, (__int64)&v16, &v17);
    if ( v3 >= 0 )
    {
      v3 = sub_180469614(a1 + 552, v17, a1 + 16);
      if ( v3 >= 0 )
      {
        GetClientRect(*(HWND *)(a1 + 688), &Rect);
        v5 = MonitorFromRect(&Rect, 2u);
        if ( v5 )
          SetHardwareDeviceUsage(v5);
        v6 = *(HSTRING *)(*(_QWORD *)(a1 + 376) + 160LL);
        if ( WindowsIsStringEmpty(v6) )
          StringRawBuffer = 0LL;
        else
          StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
        v3 = sub_18045A758(a1, (__int64)StringRawBuffer);
        if ( v3 >= 0 )
        {
          v3 = sub_18045C2B0(a1);
          if ( v3 >= 0 )
          {
            DirectUI::Element::IsRTL(*(DirectUI::Element **)(a1 + 560));
            if ( v8 )
            {
              WindowLongW = GetWindowLongW(*(HWND *)(a1 + 688), -20);
              SetWindowLongW(*(HWND *)(a1 + 688), -20, WindowLongW | 0x500000);
            }
            v10 = 1;
            if ( **(_DWORD **)(a1 + 376) == 3 )
            {
              v10 = 4;
              v20 = 4;
              v11 = *(_QWORD *)(a1 + 688);
              v19 = &v17;
              LODWORD(v17) = 1;
              v18 = 17;
              SetWindowCompositionAttribute(v11, &v18);
            }
            if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) )
            {
              v12 = *(_QWORD *)(a1 + 840);
              sub_1800CA7D0((__int64 *)(a1 + 848));
              v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, _DWORD *, __int64))(*(_QWORD *)v12 + 24LL))(
                     v12,
                     &xmmword_1805F4860,
                     dword_1805F4840,
                     a1 + 848);
              if ( v3 >= 0 )
              {
                v3 = twinapi_appcore_6(*(_QWORD *)(a1 + 688), &unk_18061A988, a1 + 152);
                if ( v3 >= 0 )
                {
                  LOBYTE(v13) = 1;
                  sub_1804603C8(a1, v13, (unsigned int)(Rect.right - Rect.left));
                }
              }
            }
            if ( *(_QWORD *)(a1 + 264) )
              sub_180460A00(a1);
            if ( v3 >= 0 )
            {
              ShowWindow(*(HWND *)(a1 + 688), v10);
              DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 560), Rect.right - Rect.left);
              DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 560), Rect.bottom - Rect.top);
              DirectUI::Element::SetWindowActive(*(DirectUI::Element **)(a1 + 560), 1);
            }
          }
        }
      }
      DirectUI::Element::EndDefer(*(DirectUI::Element **)(a1 + 560), v16);
      if ( v3 >= 0 )
      {
        sub_180460270(a1);
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 560));
        AddLayeredRef(DisplayNode);
        if ( **(_DWORD **)(a1 + 376) != 3 )
          sub_18045EBF8(a1);
      }
    }
  }
  return (unsigned int)v3;
}
