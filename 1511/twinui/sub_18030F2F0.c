/*
 * XREFs of sub_18030F2F0 @ 0x18030F2F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_18030AC0C @ 0x18030AC0C (sub_18030AC0C.c)
 *     sub_1803199B4 @ 0x1803199B4 (sub_1803199B4.c)
 *     sub_1803217D4 @ 0x1803217D4 (sub_1803217D4.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_18033ABD4 @ 0x18033ABD4 (sub_18033ABD4.c)
 *     sub_18033B50C @ 0x18033B50C (sub_18033B50C.c)
 *     sub_18033CB44 @ 0x18033CB44 (sub_18033CB44.c)
 */

__int64 __fastcall sub_18030F2F0(_BYTE *a1, char a2)
{
  unsigned int v2; // esi
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  DirectUI::BaseScrollViewer *v8; // rax
  DirectUI::TouchScrollViewer *v9; // rax
  DirectUI::BaseScrollViewer *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rbp
  int v13; // edx
  unsigned int v14; // ebx
  __int64 v15; // rax
  DirectUI::Element *v16; // rax
  __int64 v17; // rdx
  char v19; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  a1[1345] = a2;
  if ( !a2 )
  {
    v5 = a1 + 312;
    v6 = 2LL;
    do
    {
      v7 = *v5;
      if ( *v5 )
      {
        *(_BYTE *)(v7 + 661) = 0;
        *(_DWORD *)(v7 + 664) = 0;
        v8 = (DirectUI::BaseScrollViewer *)sub_180321D68(*v5);
        if ( DirectUI::BaseScrollViewer::GetXOffset(v8) )
        {
          if ( sub_180309E24(*(_QWORD *)(*v5 + 232LL)) )
            sub_1803217D4(*v5);
          else
            *(_BYTE *)(*v5 + 668LL) = 0;
        }
        v9 = (DirectUI::TouchScrollViewer *)sub_180321D68(*v5);
        DirectUI::TouchScrollViewer::ResetManipulations(v9);
        v10 = (DirectUI::BaseScrollViewer *)sub_180321D68(*v5);
        DirectUI::BaseScrollViewer::SetXOffset(v10, 0);
      }
      v5 += 2;
      --v6;
    }
    while ( v6 );
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 560LL))(a1);
    LOBYTE(v11) = 1;
    (*(void (__fastcall **)(_BYTE *, _QWORD, __int64, _QWORD))(*(_QWORD *)a1 + 184LL))(a1, 0LL, v11, 0LL);
    if ( a1[496] )
      sub_18033ABD4(a1 + 464);
    if ( sub_18030546C((__int64)(a1 - 8)) )
    {
      v12 = sub_18030546C((__int64)(a1 - 8));
      v13 = 1;
      if ( *(_QWORD *)(v12 + 208) )
      {
        v14 = 0;
        do
        {
          if ( v14 >= *(_DWORD *)(v12 + 196) )
            break;
          v15 = *(_QWORD *)(v12 + 208);
          if ( *(_DWORD *)(v15 + 24LL * v14) == 1 )
            v13 = sub_18030AC0C((__int64)&v19, v15 + 8 + 24LL * v14, (_QWORD *)(v15 + 16 + 24LL * v14));
          ++v14;
        }
        while ( v13 );
      }
    }
    (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 864LL))(a1, 0LL);
    if ( sub_18030546C((__int64)(a1 - 8)) )
    {
      v16 = (DirectUI::Element *)sub_18030546C((__int64)(a1 - 8));
      DirectUI::Element::SetVisible(v16, 1);
    }
    sub_1801EBE40((_QWORD *)a1 + 156);
    sub_1803199B4(a1 - 8, 31LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 31) + 56LL))(*((_QWORD *)a1 + 31));
  }
  if ( a2 )
  {
    v2 = sub_18033B50C(a1 + 632, 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 35) + 160LL))(*((_QWORD *)a1 + 35));
    LOBYTE(v17) = a2;
    sub_18033CB44(a1 + 1016, v17);
  }
  return v2;
}
