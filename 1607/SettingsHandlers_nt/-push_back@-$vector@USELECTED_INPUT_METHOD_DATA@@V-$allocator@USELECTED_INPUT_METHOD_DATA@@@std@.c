/*
 * XREFs of ?push_back@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAXAEBUSELECTED_INPUT_METHOD_DATA@@@Z @ 0x1802A21B8
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1802A1D68 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1802A2104 (-_Reserve@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@.c)
 */

unsigned __int64 __fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int128 v10; // xmm1
  __int64 v11; // rcx
  __int64 v12; // r9
  __int128 v13; // xmm1

  v3 = a2;
  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<SELECTED_INPUT_METHOD_DATA>::_Reserve(a1);
    v11 = a1[1];
    if ( v11 )
    {
      v12 = 5LL;
      do
      {
        *(_OWORD *)v11 = *(_OWORD *)v3;
        *(_OWORD *)(v11 + 16) = *(_OWORD *)(v3 + 16);
        *(_OWORD *)(v11 + 32) = *(_OWORD *)(v3 + 32);
        *(_OWORD *)(v11 + 48) = *(_OWORD *)(v3 + 48);
        *(_OWORD *)(v11 + 64) = *(_OWORD *)(v3 + 64);
        *(_OWORD *)(v11 + 80) = *(_OWORD *)(v3 + 80);
        *(_OWORD *)(v11 + 96) = *(_OWORD *)(v3 + 96);
        v11 += 128LL;
        v13 = *(_OWORD *)(v3 + 112);
        v3 += 128LL;
        *(_OWORD *)(v11 - 16) = v13;
        --v12;
      }
      while ( v12 );
      *(_OWORD *)v11 = *(_OWORD *)v3;
      *(_OWORD *)(v11 + 16) = *(_OWORD *)(v3 + 16);
      *(_QWORD *)(v11 + 32) = *(_QWORD *)(v3 + 32);
      result = *(unsigned int *)(v3 + 40);
      *(_DWORD *)(v11 + 40) = result;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0xBFA02FE80BFA03LL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 684;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<SELECTED_INPUT_METHOD_DATA>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = *a1 + 684 * v6;
      v9 = 5LL;
      do
      {
        *(_OWORD *)v7 = *(_OWORD *)v8;
        *(_OWORD *)(v7 + 16) = *(_OWORD *)(v8 + 16);
        *(_OWORD *)(v7 + 32) = *(_OWORD *)(v8 + 32);
        *(_OWORD *)(v7 + 48) = *(_OWORD *)(v8 + 48);
        *(_OWORD *)(v7 + 64) = *(_OWORD *)(v8 + 64);
        *(_OWORD *)(v7 + 80) = *(_OWORD *)(v8 + 80);
        *(_OWORD *)(v7 + 96) = *(_OWORD *)(v8 + 96);
        v7 += 128LL;
        v10 = *(_OWORD *)(v8 + 112);
        v8 += 128LL;
        *(_OWORD *)(v7 - 16) = v10;
        --v9;
      }
      while ( v9 );
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(v8 + 16);
      *(_QWORD *)(v7 + 32) = *(_QWORD *)(v8 + 32);
      result = *(unsigned int *)(v8 + 40);
      *(_DWORD *)(v7 + 40) = result;
    }
  }
  a1[1] += 684LL;
  return result;
}
