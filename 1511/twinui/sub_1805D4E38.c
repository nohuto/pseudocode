/*
 * XREFs of sub_1805D4E38 @ 0x1805D4E38
 * Callers:
 *     sub_1805D59A4 @ 0x1805D59A4 (sub_1805D59A4.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1805D4EC0 @ 0x1805D4EC0 (sub_1805D4EC0.c)
 */

void __fastcall sub_1805D4E38(__int64 *a1, __int64 a2)
{
  __int64 v2; // rcx
  _DWORD *Children; // rax
  _DWORD *v5; // rbx
  int v6; // ecx
  __int64 v7; // rdi
  _DWORD *v8; // rdx
  DirectUI::Value *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v2, &v9);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    v7 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v8 = v5 + 2;
        if ( (unsigned __int8)sub_1805D4EC0(a2, *(_QWORD *)&v8[2 * v7]) )
          break;
        v6 = *v5;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*v5 & 0xFFFFFFFu) );
    }
  }
  sub_18021A9A4(&v9);
}
