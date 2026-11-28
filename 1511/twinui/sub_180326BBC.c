/*
 * XREFs of sub_180326BBC @ 0x180326BBC
 * Callers:
 *     sub_18030C320 @ 0x18030C320 (sub_18030C320.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_180325614 @ 0x180325614 (sub_180325614.c)
 *     sub_18032569C @ 0x18032569C (sub_18032569C.c)
 *     sub_1803285D0 @ 0x1803285D0 (sub_1803285D0.c)
 */

void __fastcall sub_180326BBC(__int64 a1, int a2)
{
  DirectUI::Element *v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v9[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+80h] [rbp+10h] BYREF
  int v11; // [rsp+88h] [rbp+18h] BYREF

  v11 = a2;
  if ( !*(_BYTE *)(a1 + 218) && *(_BYTE *)(a1 + 80) )
  {
    if ( *(float *)(a1 + 24) >= 0.99900001
      || DirectUI::TouchScrollViewer::GetContentCrossfadeOpacity(*(DirectUI::TouchScrollViewer **)(a1 + 104)) < 0.40000001 )
    {
      *(_BYTE *)(a1 + 80) = 0;
    }
    else
    {
      memset(v9, 0, sizeof(v9));
      v9[1] = *(_QWORD *)DirectUI::TouchScrollViewer::SnapshotTransformElement(&v10);
      v3 = *(DirectUI::Element **)(a1 + 104);
      LOBYTE(v9[7]) = 0;
      DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v9, 1, 0);
      *(_BYTE *)(a1 + 218) = 1;
      *(_BYTE *)(a1 + 80) = 0;
      v4 = *(_QWORD *)(a1 + 72);
      if ( v4 )
      {
        v10 = a1;
        sub_180325614(v4, (__int64)&v10);
      }
      sub_1802F02D0((__int64 *)(a1 + 72));
      v5 = sub_1803285D0(a1);
      v6 = *(_QWORD *)(a1 + 88);
      v11 = v5;
      v8[1] = &v11;
      v8[0] = a1;
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
      sub_18032569C(v7 + 192, (__int64)v8);
    }
  }
}
