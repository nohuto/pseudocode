/*
 * XREFs of sub_18057DA74 @ 0x18057DA74
 * Callers:
 *     sub_18057D9E0 @ 0x18057D9E0 (sub_18057D9E0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057D9E0 @ 0x18057D9E0 (sub_18057D9E0.c)
 */

__int64 __fastcall sub_18057DA74(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 Children; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  DirectUI::Value *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v9 = 0LL;
    Children = DirectUI::Element::GetChildren(a1, &v9);
    if ( Children )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        v6 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
        v7 = sub_18057D9E0(*(_QWORD *)(v6 + 8 * v5), a2);
        v5 = (unsigned int)(v5 + 1);
        v2 = v7;
      }
      while ( !v7 );
    }
    sub_18021A9A4(&v9);
  }
  return v2;
}
