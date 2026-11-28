/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x1800B4FD8
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B48D0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x1800B5AF0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180153750 (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 *     floorf_0 @ 0x1801752D6 (floorf_0.c)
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
  HWND v22; // rcx
  _DWORD *v23; // rax
  float v24; // xmm2_4
  int v25; // ecx
  float v26; // xmm1_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v29; // xmm2_4
  float v30; // xmm3_4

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
        v24 = 0.0;
        if ( v21[9] )
          v24 = (float)v21[8] / (float)v21[9];
        v25 = v21[6];
        v26 = 0.0;
        if ( v25 )
          v26 = (float)v21[5] / (float)v25;
        if ( v26 > v24 )
        {
          v27 = (float)(v26 - v24) * (float)v25;
          v28 = (float)v25 * v24;
          v29 = 0.0;
          v30 = (float)(v7 + v21[5] - v6) - v28;
          if ( v27 > 0.0 && v30 > 0.0 && v30 >= v27 )
            v29 = v27 / v30;
          *(float *)(a1 + 128) = 1.0 - (float)((float)(1.0 - v29) * (float)(1.0 - *(float *)(a1 + 128)));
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
    v22 = *(HWND *)(a1 + 104);
    if ( v22 )
      PostMessageW(v22, *(_DWORD *)(a1 + 112), 0x2710uLL, 10000LL);
    v23 = *(_DWORD **)(a1 + 120);
    if ( v23 )
      LODWORD(v23) = *v23;
    if ( !(_DWORD)v23 )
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
