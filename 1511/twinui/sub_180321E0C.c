/*
 * XREFs of sub_180321E0C @ 0x180321E0C
 * Callers:
 *     sub_18030CA50 @ 0x18030CA50 (sub_18030CA50.c)
 *     sub_18031B95C @ 0x18031B95C (sub_18031B95C.c)
 * Callees:
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_180320CCC @ 0x180320CCC (sub_180320CCC.c)
 */

void __fastcall sub_180321E0C(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 232);
  if ( v2 )
  {
    DirectUI::Element::SetVisible(v2, 0);
    v3 = sub_180309E24(*(_QWORD *)(a1 + 232));
    v4 = 1;
    if ( *(_QWORD *)(v3 + 232) )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *(_DWORD *)(v3 + 220) )
          break;
        v6 = *(_QWORD *)(v3 + 232) + 16LL * v5;
        if ( *(_DWORD *)v6 == 1 )
          v4 = sub_180320CCC((__int64)&v7, v6 + 4, (__int64 *)(v6 + 8));
        ++v5;
      }
      while ( v4 );
    }
  }
}
