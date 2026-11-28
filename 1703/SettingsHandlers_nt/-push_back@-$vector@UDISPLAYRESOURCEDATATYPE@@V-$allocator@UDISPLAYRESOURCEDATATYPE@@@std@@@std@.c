/*
 * XREFs of ?push_back@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@QEAAXAEBUDISPLAYRESOURCEDATATYPE@@@Z @ 0x180243F84
 * Callers:
 *     ?_ProcessEnumCallBack@CDisplayLanguageLocalData@@IEAAJPEBG@Z @ 0x180243998 (-_ProcessEnumCallBack@CDisplayLanguageLocalData@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@IEAAX_K@Z @ 0x180243D98 (-_Reserve@-$vector@UDISPLAYRESOURCEDATATYPE@@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@.c)
 */

unsigned __int64 __fastcall std::vector<DISPLAYRESOURCEDATATYPE>::push_back(__int64 *a1, unsigned __int64 a2)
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
      result = (unsigned __int64)std::vector<DISPLAYRESOURCEDATATYPE>::_Reserve(a1);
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
      *(_OWORD *)(v11 + 32) = *(_OWORD *)(v3 + 32);
      *(_DWORD *)(v11 + 48) = *(_DWORD *)(v3 + 48);
      result = *(unsigned __int16 *)(v3 + 52);
      *(_WORD *)(v11 + 52) = result;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2F3754D76C7316DFLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 694;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<DISPLAYRESOURCEDATATYPE>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = *a1 + 694 * v6;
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
      *(_OWORD *)(v7 + 32) = *(_OWORD *)(v8 + 32);
      *(_DWORD *)(v7 + 48) = *(_DWORD *)(v8 + 48);
      result = *(unsigned __int16 *)(v8 + 52);
      *(_WORD *)(v7 + 52) = result;
    }
  }
  a1[1] += 694LL;
  return result;
}
