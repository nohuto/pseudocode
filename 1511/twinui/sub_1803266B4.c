/*
 * XREFs of sub_1803266B4 @ 0x1803266B4
 * Callers:
 *     sub_18030CA50 @ 0x18030CA50 (sub_18030CA50.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803258C0 @ 0x1803258C0 (sub_1803258C0.c)
 */

void __fastcall sub_1803266B4(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // al
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  DirectUI::Element *v8; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v11[8]; // [rsp+30h] [rbp-58h] BYREF

  if ( *(_BYTE *)(a1 + 218)
    && DirectUI::TouchScrollViewer::IsCrossfadeInProgress(*(DirectUI::TouchScrollViewer **)(a1 + 104)) )
  {
    v2 = *(_QWORD *)(a1 + 88);
    v3 = v9[0];
    *(_BYTE *)(a1 + 218) = 0;
    *(_BYTE *)(a1 + 80) = 0;
    v9[0] = v3;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    v5 = 1;
    if ( *(_QWORD *)(v4 + 232) )
    {
      v6 = 0;
      do
      {
        if ( v6 >= *(_DWORD *)(v4 + 220) )
          break;
        v7 = *(_QWORD *)(v4 + 232) + 16LL * v6;
        if ( *(_DWORD *)v7 == 1 )
          v5 = sub_1803258C0((__int64)v9, v7 + 4, (DirectUI::Element **)(v7 + 8));
        ++v6;
      }
      while ( v5 );
    }
    memset(v11, 0, sizeof(v11));
    v11[1] = *(_QWORD *)DirectUI::TouchScrollViewer::ReleaseSnapshot(v10);
    v8 = *(DirectUI::Element **)(a1 + 104);
    LOWORD(v11[5]) = 1;
    *(_OWORD *)((char *)&v11[5] + 4) = xmmword_1806B8440;
    DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v11, 1, 0);
  }
}
