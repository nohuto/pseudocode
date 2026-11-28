/*
 * XREFs of sub_1804D7B3C @ 0x1804D7B3C
 * Callers:
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 *     sub_1804D66E0 @ 0x1804D66E0 (sub_1804D66E0.c)
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1804D4914 @ 0x1804D4914 (sub_1804D4914.c)
 */

__int64 __fastcall sub_1804D7B3C(DirectUI::Element *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // r12
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v9; // rbx
  unsigned int v10; // edi
  unsigned int v11; // esi
  __int64 v12; // r15
  unsigned int v13; // ebp
  _DWORD *v14; // rax
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rdx
  DirectUI::Value *v21; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
  v6 = StrToID(L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v21);
  v9 = Children;
  if ( Children )
  {
    v10 = 0;
    v11 = *Children & 0xFFFFFFF;
    if ( v11 )
    {
      v12 = 0LL;
      v13 = 1;
      while ( 1 )
      {
        if ( (*v9 & 0x10000000) != 0 )
          v14 = (_DWORD *)*((_QWORD *)v9 + 1);
        else
          v14 = v9 + 2;
        v15 = *(_QWORD *)&v14[v12];
        v16 = sub_1804D4914(v15);
        v17 = *(_QWORD *)(v16 + 376) - *a2;
        if ( !v17 )
          v17 = *(_QWORD *)(v16 + 384) - a2[1];
        if ( !v17 )
        {
          v5 = v15;
          if ( a3 )
            break;
        }
        ++v10;
        v12 += 2LL;
        if ( v10 >= v11 )
          goto LABEL_22;
      }
      if ( v11 > 1 )
      {
        if ( v10 )
          v13 = v10 - 1;
        if ( (*v9 & 0x10000000) != 0 )
          v18 = (_DWORD *)*((_QWORD *)v9 + 1);
        else
          v18 = v9 + 2;
        *a3 = *(_QWORD *)&v18[2 * v13];
      }
    }
  }
LABEL_22:
  sub_18021A9A4(&v21);
  return v5;
}
