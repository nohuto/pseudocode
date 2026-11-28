/*
 * XREFs of ??0TileHelper@CreativeFramework@@QEAA@$$QEAV01@@Z @ 0x1802DF248
 * Callers:
 *     ?MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x1802DFB08 (-MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 *     ?MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x1802DFBD0 (-MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreativeFramework::TileHelper::TileHelper(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm0
  _QWORD *v4; // rdx
  _QWORD *v5; // r8
  _QWORD *v6; // rdx

  *(_QWORD *)a1 = &CreativeFramework::SuggestedItemTempTileHelper::`vftable';
  v3 = *(_OWORD *)(a2 + 8);
  v4 = (_QWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (_QWORD *)(a1 + 24) != v4 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  v5 = (_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 + 32 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  v6 = (_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 40 )
  {
    *(_QWORD *)(a1 + 40) = *v6;
    *v6 = 0LL;
  }
  return a1;
}
