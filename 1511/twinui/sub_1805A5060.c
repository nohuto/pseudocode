/*
 * XREFs of sub_1805A5060 @ 0x1805A5060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A353C @ 0x1805A353C (sub_1805A353C.c)
 *     sub_1805A534C @ 0x1805A534C (sub_1805A534C.c)
 *     sub_1805A8918 @ 0x1805A8918 (sub_1805A8918.c)
 *     sub_1805A898C @ 0x1805A898C (sub_1805A898C.c)
 */

__int64 __fastcall sub_1805A5060(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // esi
  _DWORD *v7; // rdx
  int v8; // eax
  unsigned int v9; // esi
  _DWORD *v10; // rdx
  UINT32 v11; // edx
  __int64 v13; // [rsp+40h] [rbp+20h] BYREF
  __int64 *v14; // [rsp+50h] [rbp+30h] BYREF
  __int64 **v15; // [rsp+58h] [rbp+38h] BYREF

  v3 = a1;
  if ( *(_BYTE *)(a1 + 305) )
  {
    if ( *(_BYTE *)(a1 + 307) )
    {
LABEL_20:
      v11 = *(_DWORD *)(a2 + 40);
LABEL_21:
      *(_BYTE *)(a2 + 8) = sub_1805A353C(a1, v11);
      return sub_1805A3260(v3, a2);
    }
    if ( GetTickCount64() - *(_QWORD *)(a1 + 312) > *(unsigned int *)(a1 + 308)
      || DirectUI::Element::GetSelected(*(DirectUI::Element **)(v3 + 168)) )
    {
      *(_BYTE *)(v3 + 306) = 1;
      v4 = *(_QWORD *)(v3 + 56) == 0LL;
      v14 = &v13;
      v15 = &v14;
      v5 = 1;
      v13 = v3;
      if ( !v4 )
      {
        v6 = 0;
        do
        {
          if ( v6 >= *(_DWORD *)(v3 + 44) )
            break;
          v7 = (_DWORD *)(*(_QWORD *)(v3 + 56) + 16LL * v6);
          if ( *v7 == 1 )
            v5 = sub_1805A898C(&v15, v7 + 1, v7 + 2);
          ++v6;
        }
        while ( v5 );
      }
      v4 = *(_QWORD *)(v3 + 56) == 0LL;
      v14 = &v13;
      v15 = &v14;
      v8 = 1;
      v13 = v3;
      if ( !v4 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= *(_DWORD *)(v3 + 44) )
            break;
          v10 = (_DWORD *)(*(_QWORD *)(v3 + 56) + 16LL * v9);
          if ( *v10 == 1 )
            v8 = sub_1805A8918(&v15, v10 + 1, v10 + 2);
          ++v9;
        }
        while ( v8 );
      }
      sub_1805A534C(v3, 0LL);
      v11 = *(_DWORD *)(a2 + 40);
      a1 = v3;
      goto LABEL_21;
    }
  }
  else if ( *(_BYTE *)(a1 + 304) )
  {
    goto LABEL_20;
  }
  return sub_1805A3260(v3, a2);
}
