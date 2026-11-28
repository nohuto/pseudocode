/*
 * XREFs of sub_180314040 @ 0x180314040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_180321CFC @ 0x180321CFC (sub_180321CFC.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_180321DC0 @ 0x180321DC0 (sub_180321DC0.c)
 *     sub_1803269F8 @ 0x1803269F8 (sub_1803269F8.c)
 *     sub_18033D7A0 @ 0x18033D7A0 (sub_18033D7A0.c)
 */

__int64 __fastcall sub_180314040(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  struct DirectUI::IElementListener *v3; // rdx
  DirectUI::Element *v4; // rcx
  struct DirectUI::IElementListener *v5; // rdx
  __int64 *v6; // r14
  __int64 v7; // r12
  DirectUI::Element **v8; // rbx
  __int64 v9; // r15
  struct DirectUI::IElementListener *v10; // rdi
  struct DirectUI::IElementListener *v11; // rdx
  struct DirectUI::IElementListener *v12; // rbp
  DirectUI::Element *v13; // rax
  struct DirectUI::IElementListener *v14; // rbp
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rax
  __int64 v17; // rbx
  __int64 result; // rax
  struct DirectUI::IElementListener *v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 *v22; // rbp

  v2 = *(DirectUI::Element **)(a1 + 360);
  if ( v2 )
  {
    if ( a1 == 8 )
      v3 = 0LL;
    else
      v3 = (struct DirectUI::IElementListener *)(a1 + 144);
    DirectUI::Element::RemoveListener(v2, v3);
  }
  v4 = *(DirectUI::Element **)(a1 + 344);
  if ( v4 )
  {
    if ( a1 == 8 )
      v5 = 0LL;
    else
      v5 = (struct DirectUI::IElementListener *)(a1 + 144);
    DirectUI::Element::RemoveListener(v4, v5);
  }
  v6 = (__int64 *)(a1 + 312);
  v7 = 2LL;
  v8 = (DirectUI::Element **)(a1 + 312);
  v9 = 2LL;
  do
  {
    if ( *v8 )
    {
      v10 = (struct DirectUI::IElementListener *)(a1 - 8);
      if ( a1 == 8 )
        v11 = 0LL;
      else
        v11 = (struct DirectUI::IElementListener *)(a1 + 144);
      DirectUI::Element::RemoveListener(*v8, v11);
      if ( a1 == 8 )
        v12 = 0LL;
      else
        v12 = (struct DirectUI::IElementListener *)(a1 + 144);
      v13 = (DirectUI::Element *)sub_180321DC0(*v8);
      DirectUI::Element::RemoveListener(v13, v12);
      if ( a1 == 8 )
        v14 = 0LL;
      else
        v14 = (struct DirectUI::IElementListener *)(a1 + 144);
      v15 = (DirectUI::Element *)sub_180321D68(*v8);
      DirectUI::Element::RemoveListener(v15, v14);
      if ( a1 != 8 )
        v10 = (struct DirectUI::IElementListener *)(a1 + 144);
      v16 = (DirectUI::Element *)sub_180321CFC(*v8);
      DirectUI::Element::RemoveListener(v16, v10);
    }
    v8 += 2;
    --v9;
  }
  while ( v9 );
  *(_BYTE *)(a1 + 1353) = 1;
  v17 = *(_QWORD *)(a1 + 1240);
  if ( v17 )
  {
    *(_QWORD *)(a1 + 1240) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  sub_180008184((__int64 *)(a1 + 176));
  sub_180008184((__int64 *)(a1 + 184));
  sub_180008184((__int64 *)(a1 + 192));
  sub_180008184((__int64 *)(a1 + 272));
  sub_180008184((__int64 *)(a1 + 248));
  sub_180008184((__int64 *)(a1 + 216));
  sub_1801EBE40((_QWORD *)(a1 + 712));
  sub_1801EBE40((_QWORD *)(a1 + 736));
  sub_18033D7A0(a1 + 656);
  sub_1801E312C(a1 + 680);
  sub_180008184((__int64 *)(a1 + 768));
  sub_180008184((__int64 *)(a1 + 632));
  do
  {
    result = *v6;
    if ( *v6 )
    {
      *(_QWORD *)(result + 192) = 0LL;
      if ( a1 == 8 )
        v19 = 0LL;
      else
        v19 = (struct DirectUI::IElementListener *)(a1 + 144);
      v20 = *v6;
      if ( *(_QWORD *)(*v6 + 592) )
      {
        sub_1803269F8(v20 + 344, *(_DWORD *)(v20 + 600) & 0xFFFFFFF7, 0LL);
        DirectUI::Element::RemoveListener(*(DirectUI::Element **)(v20 + 592), v19);
      }
      v21 = *v6;
      v22 = (__int64 *)(*v6 + 504);
      if ( *v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*v22 + 32LL))(*v22);
        sub_180008184(v22);
      }
      result = sub_180008184((__int64 *)(v21 + 432));
    }
    v6 += 2;
    --v7;
  }
  while ( v7 );
  return result;
}
