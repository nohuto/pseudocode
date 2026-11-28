/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18009BEAC
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18009BA70 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x18009BD9C (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x18009C900 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     floorf_0 @ 0x1801B20F6 (floorf_0.c)
 */

void __fastcall CBrowserProgressAggregator::_UpdateTarget(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // esi
  int v7; // ebp
  DWORD TickCount; // r14d
  int i; // edi
  _DWORD *v10; // rcx
  int j; // edi
  _DWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  _DWORD *v15; // rax
  HWND v16; // rcx
  _DWORD *v17; // rax
  struct PROGRESS_DATA *ItemPtr; // rax
  CBrowserProgressAggregator *v19; // rcx
  int *v20; // rax
  float v21; // xmm2_4
  int v22; // ecx
  float v23; // xmm1_4
  float v24; // xmm1_4
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  int v28; // eax
  float v29; // xmm0_4
  HWND v30; // rcx

  if ( !*(_DWORD *)(a1 + 96) )
  {
    if ( *(_DWORD *)(a1 + 88) )
      return;
    v6 = 0;
    v7 = 0;
    TickCount = GetTickCount();
    for ( i = 0; ; ++i )
    {
      v10 = *(_DWORD **)(a1 + 120);
      if ( v10 )
        LODWORD(v10) = *v10;
      if ( i >= (int)v10 )
        break;
      ItemPtr = (struct PROGRESS_DATA *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 120), i);
      v19 = (CBrowserProgressAggregator *)(TickCount - *((_DWORD *)ItemPtr + 12));
      if ( (unsigned int)v19 >= 0x5DC )
      {
        v7 += *((_DWORD *)ItemPtr + 6);
        v6 += *((_DWORD *)ItemPtr + 5);
        if ( *((_DWORD *)ItemPtr + 7) == 1 )
          CBrowserProgressAggregator::_IncrementOnTimer(v19, ItemPtr);
      }
    }
    for ( j = 0; ; ++j )
    {
      v12 = *(_DWORD **)(a1 + 120);
      if ( v12 )
        LODWORD(v12) = *v12;
      if ( j >= (int)v12 )
        break;
      v20 = (int *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 120), j);
      if ( TickCount - v20[12] >= 0x5DC )
      {
        v21 = 0.0;
        if ( v20[9] )
          v21 = (float)v20[8] / (float)v20[9];
        v22 = v20[6];
        v23 = 0.0;
        if ( v22 )
          v23 = (float)v20[5] / (float)v22;
        if ( v23 > v21 )
        {
          v24 = (float)(v23 - v21) * (float)v22;
          v25 = (float)v22 * v21;
          v26 = 0.0;
          v27 = (float)(v7 + v20[5] - v6) - v25;
          if ( v24 > 0.0 && v27 > 0.0 && v27 >= v24 )
            v26 = v24 / v27;
          *(float *)(a1 + 128) = 1.0 - (float)((float)(1.0 - *(float *)(a1 + 128)) * (float)(1.0 - v26));
        }
        v20[9] = v20[6];
        v20[8] = v20[5];
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  *a2 = v13;
  v14 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  *a3 = v14;
  v15 = *(_DWORD **)(a1 + 120);
  if ( v15 )
    LODWORD(v15) = *v15;
  if ( !(_DWORD)v15 || *(_DWORD *)(a1 + 96) )
  {
    v16 = *(HWND *)(a1 + 104);
    if ( v16 )
      PostMessageW(v16, *(_DWORD *)(a1 + 112), 0x2710uLL, 10000LL);
    v17 = *(_DWORD **)(a1 + 120);
    if ( v17 )
      LODWORD(v17) = *v17;
    if ( !(_DWORD)v17 )
      CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)(a1 + 8));
  }
  else
  {
    v28 = MulDiv(10000, 99, 100);
    v29 = floorf_0((float)v28 * *(float *)(a1 + 128));
    v30 = *(HWND *)(a1 + 104);
    if ( v30 )
      PostMessageW(v30, *(_DWORD *)(a1 + 112), (int)v29, 10000LL);
  }
}
