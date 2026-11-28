/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180066214
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180095390 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180066190 (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180066BC0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     floorf_0 @ 0x180112918 (floorf_0.c)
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
  int v16; // eax
  float v17; // xmm0_4
  HWND v18; // rcx
  struct PROGRESS_DATA *ItemPtr; // rax
  CBrowserProgressAggregator *v20; // rcx
  int *v21; // rax
  float v22; // xmm2_4
  int v23; // ecx
  float v24; // xmm1_4
  float v25; // xmm1_4
  float v26; // xmm0_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  HWND v29; // rcx
  _DWORD *v30; // rax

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
      v20 = (CBrowserProgressAggregator *)(TickCount - *((_DWORD *)ItemPtr + 12));
      if ( (unsigned int)v20 >= 0x5DC )
      {
        v7 += *((_DWORD *)ItemPtr + 6);
        v6 += *((_DWORD *)ItemPtr + 5);
        if ( *((_DWORD *)ItemPtr + 7) == 1 )
          CBrowserProgressAggregator::_IncrementOnTimer(v20, ItemPtr);
      }
    }
    for ( j = 0; ; ++j )
    {
      v12 = *(_DWORD **)(a1 + 120);
      if ( v12 )
        LODWORD(v12) = *v12;
      if ( j >= (int)v12 )
        break;
      v21 = (int *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 120), j);
      if ( TickCount - v21[12] >= 0x5DC )
      {
        v22 = 0.0;
        if ( v21[9] )
          v22 = (float)v21[8] / (float)v21[9];
        v23 = v21[6];
        v24 = 0.0;
        if ( v23 )
          v24 = (float)v21[5] / (float)v23;
        if ( v24 > v22 )
        {
          v25 = (float)(v24 - v22) * (float)v23;
          v26 = (float)v23 * v22;
          v27 = 0.0;
          v28 = (float)(v7 + v21[5] - v6) - v26;
          if ( v25 > 0.0 && v28 > 0.0 && v28 >= v25 )
            v27 = v25 / v28;
          *(float *)(a1 + 128) = 1.0 - (float)((float)(1.0 - *(float *)(a1 + 128)) * (float)(1.0 - v27));
        }
        v21[9] = v21[6];
        v21[8] = v21[5];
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
    v29 = *(HWND *)(a1 + 104);
    if ( v29 )
      PostMessageW(v29, *(_DWORD *)(a1 + 112), 0x2710uLL, 10000LL);
    v30 = *(_DWORD **)(a1 + 120);
    if ( v30 )
      LODWORD(v30) = *v30;
    if ( !(_DWORD)v30 )
      CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)(a1 + 8));
  }
  else
  {
    v16 = MulDiv(10000, 99, 100);
    v17 = floorf_0((float)v16 * *(float *)(a1 + 128));
    v18 = *(HWND *)(a1 + 104);
    if ( v18 )
      PostMessageW(v18, *(_DWORD *)(a1 + 112), (int)v17, 10000LL);
  }
}
