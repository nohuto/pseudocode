/*
 * XREFs of __multtenpow12_0 @ 0x180314D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_18031ECA4 @ 0x18031ECA4 (sub_18031ECA4.c)
 *     sub_180320884 @ 0x180320884 (sub_180320884.c)
 *     sub_180324D64 @ 0x180324D64 (sub_180324D64.c)
 *     sub_18033B560 @ 0x18033B560 (sub_18033B560.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall _multtenpow12_0(__int64 a1, int a2)
{
  char v2; // r14
  int v5; // r15d
  char v6; // r12
  __int64 v7; // rbp
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rcx
  DirectUI::BaseScrollViewer *v11; // rax
  int XOffset; // r13d
  DirectUI::Element *v13; // rax
  struct DirectUI::Element *TopLevel; // rax
  bool v15; // di
  int v16; // ebx
  DirectUI::Element *v17; // rax
  bool v18; // al
  DirectUI::BaseScrollViewer *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int128 v22; // [rsp+28h] [rbp-40h] BYREF

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 232) )
    return 0LL;
  v5 = 0;
  v6 = 0;
  if ( a2 )
  {
    v7 = a1 - 16;
    if ( sub_18030546C(a1 - 16) )
    {
      if ( (v2 & 1) != 0 && *(_QWORD *)(a1 + 224) )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180659150);
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 352LL))(a1 - 8)
          && !*(_QWORD *)(*(_QWORD *)(v7 + 16 * (*(int *)(v7 + 1016) + 20LL)) + 408LL) )
        {
          LOBYTE(v8) = 1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 8) + 528LL))(a1 - 8, v8);
        }
        sub_180324D64(a1 + 1168, 0LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224));
        sub_18031ECA4(v7);
        v6 = 1;
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180659510);
      }
      if ( (v2 & 2) != 0 && *(_QWORD *)(a1 + 224) )
      {
        if ( (qword_18075F640 & 8) != 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 128LL))(a1 - 8);
          sub_180320884(v10, &unk_1806598D0, v9);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(*(_QWORD *)(a1 + 224));
        sub_18033B560(a1 + 624);
        v6 = 1;
        if ( *(_BYTE *)(a1 + 488) )
        {
          if ( sub_18030546C(v7) )
          {
            v11 = (DirectUI::BaseScrollViewer *)sub_180317AF0(v7);
            v22 = 0LL;
            XOffset = DirectUI::BaseScrollViewer::GetXOffset(v11);
            v13 = (DirectUI::Element *)sub_18030546C(v7);
            TopLevel = DirectUI::Element::GetTopLevel(v13);
            if ( (int)sub_180548668(TopLevel, &v22) >= 0 )
            {
              v15 = XOffset == *(_DWORD *)(a1 + 512);
              v16 = DWORD2(v22) - v22;
              v17 = (DirectUI::Element *)sub_18030546C(v7);
              v18 = XOffset >= DirectUI::Element::GetWidth(v17) - v16;
              if ( !v15 && (!XOffset || v18) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 552LL))(a1 - 8);
            }
          }
        }
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065B460);
        v19 = (DirectUI::BaseScrollViewer *)sub_180317AF0(v7);
        if ( DirectUI::BaseScrollViewer::GetXOffset(v19) )
          *(_BYTE *)(a1 + 1344) = 1;
      }
      if ( (v2 & 4) == 0
        || (v20 = *(_QWORD *)(a1 + 208)) == 0
        || (v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 48LL))(*(_QWORD *)(a1 + 208)), v5 >= 0) )
      {
        if ( v6 )
        {
          v21 = *(_QWORD *)(a1 + 264);
          if ( v21 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 40LL))(*(_QWORD *)(a1 + 264));
        }
      }
    }
  }
  return (unsigned int)v5;
}
