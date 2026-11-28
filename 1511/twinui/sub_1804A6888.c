/*
 * XREFs of sub_1804A6888 @ 0x1804A6888
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 * Callees:
 *     sub_1804A61F4 @ 0x1804A61F4 (sub_1804A61F4.c)
 */

int __fastcall sub_1804A6888(__int64 a1, __int64 a2, int a3, __int64 a4, _DWORD *a5)
{
  int result; // eax
  __int64 v8; // rbx
  __int64 v9; // rcx

  result = 0;
  if ( *(_BYTE *)(a1 + 44) || (*(_BYTE *)(a1 + 47) = 1, result = sub_1804A61F4((unsigned int *)a1), result >= 0) )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *a5 )
        break;
      v9 = (*(_DWORD *)a4 & 0x10000000) != 0 ? *(_QWORD *)(a4 + 8) : a4 + 8;
      result = DirectUI::Element::SetVisible(*(DirectUI::Element **)(*(_QWORD *)(v9 + 8 * v8) + 8LL), (_DWORD)v8 == a3);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( result >= 0 );
  }
  return result;
}
