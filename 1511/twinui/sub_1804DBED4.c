/*
 * XREFs of sub_1804DBED4 @ 0x1804DBED4
 * Callers:
 *     sub_1804E013C @ 0x1804E013C (sub_1804E013C.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_1804DBED4(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 Children; // rdi
  __int64 v3; // rax
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v4 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
  {
    while ( v1 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v3 = *(_QWORD *)(Children + 8);
      else
        v3 = Children + 8;
      DUIStopPVLAnimation(*(_QWORD *)(v3 + 8LL * v1++), 2LL);
    }
  }
  sub_18021A9A4(&v4);
}
