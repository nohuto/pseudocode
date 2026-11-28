/*
 * XREFs of sub_1803332C0 @ 0x1803332C0
 * Callers:
 *     sub_180333230 @ 0x180333230 (sub_180333230.c)
 * Callees:
 *     sub_18032DBF8 @ 0x18032DBF8 (sub_18032DBF8.c)
 */

__int64 __fastcall sub_1803332C0(__int64 a1, __int64 a2, int *a3)
{
  bool v3; // zf
  __int64 result; // rax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  DirectUI::Element *v10; // rcx
  struct HGADGET__ *DisplayNode; // rbx
  __int64 v12; // rdx
  __int128 v13; // [rsp+20h] [rbp-40h]
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  int **v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+78h] [rbp+18h] BYREF
  int *v17; // [rsp+80h] [rbp+20h] BYREF

  v17 = a3;
  v16 = a2;
  v3 = *(_QWORD *)(a1 + 232) == 0LL;
  *((_QWORD *)&v13 + 1) = &v16;
  *(_QWORD *)&v13 = a1;
  result = 1LL;
  v15 = &v17;
  v14 = v13;
  if ( !v3 )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 220) )
        break;
      v7 = *(_QWORD *)(a1 + 232) + 16LL * v6;
      if ( *(_DWORD *)v7 == 1 )
        result = sub_18032DBF8((__int64)&v14, v7 + 4, (DirectUI::Element **)(v7 + 8));
      ++v6;
    }
    while ( (_DWORD)result );
    a3 = v17;
  }
  if ( *(_QWORD *)(a1 + 568) )
  {
    ++*a3;
    result = (__int64)DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 568));
    v8 = v16;
    v9 = (__int64)*v17 << 7;
    *(_DWORD *)(v9 + v16 + 16) = 0;
    *(_QWORD *)(v9 + v8) = result;
    *(_DWORD *)(v9 + v8 + 20) = 10;
    *(_DWORD *)(v9 + v8 + 36) = 1;
  }
  v10 = *(DirectUI::Element **)(a1 + 368);
  if ( v10 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v10);
    result = GetGadgetStyle(DisplayNode);
    if ( (result & 0x80000) != 0 )
    {
      SetGadgetFlags(DisplayNode, 32LL, 32LL);
      ++*v17;
      result = v16;
      v12 = (__int64)*v17 << 7;
      *(_DWORD *)(v12 + v16 + 16) = 0;
      *(_DWORD *)(v12 + result + 36) = -1;
      *(_QWORD *)(v12 + result) = DisplayNode;
      *(_DWORD *)(v12 + result + 20) = 10;
    }
  }
  return result;
}
