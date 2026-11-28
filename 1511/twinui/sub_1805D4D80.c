/*
 * XREFs of sub_1805D4D80 @ 0x1805D4D80
 * Callers:
 *     sub_1805D5104 @ 0x1805D5104 (sub_1805D5104.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1805D5F1C @ 0x1805D5F1C (sub_1805D5F1C.c)
 */

void __fastcall sub_1805D4D80(__int64 *a1, __int64 a2)
{
  __int64 v2; // rcx
  _DWORD *Children; // rax
  _DWORD *v5; // rbx
  int v6; // ecx
  __int64 v7; // rdi
  _DWORD *v8; // rcx
  __int64 v9; // rbp
  DirectUI::Value *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v10 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v2, &v10);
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
        v9 = *(_QWORD *)&v8[2 * v7];
        if ( v9 && (unsigned __int8)sub_1805D5F1C(*(LPCWCH *)a2) )
        {
          **(_DWORD **)(a2 + 8) = v7;
          **(_QWORD **)(a2 + 16) = v9;
          **(_BYTE **)(a2 + 24) = 1;
        }
        if ( **(_BYTE **)(a2 + 24) )
          break;
        v6 = *v5;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*v5 & 0xFFFFFFFu) );
    }
  }
  sub_18021A9A4(&v10);
}
