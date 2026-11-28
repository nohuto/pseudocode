/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_967ae85e6098c96044355c5733a789cd_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_967ae85e6098c96044355c5733a789cd_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CA9D8
 * Callers:
 *     ?FixCoordinatesToBeNonNegative@CCellArrayManager@@UEAAJXZ @ 0x1805CB2C0 (-FixCoordinatesToBeNonNegative@CCellArrayManager@@UEAAJXZ.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUCRect@Geometry@@PEAU34@@Z @ 0x1805C2ED0 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$C.c)
 *     ?_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z @ 0x1805CC354 (-_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_967ae85e6098c96044355c5733a789cd_>(
        __int64 a1,
        struct _GUID *a2,
        __m128i *a3)
{
  _DWORD *v3; // rax
  __m128i v5; // xmm0
  __int64 v7; // rcx
  int v8; // r9d
  int v9; // r8d
  int updated; // eax
  unsigned int v11; // ecx
  struct tagRECT v13; // [rsp+30h] [rbp-10h] BYREF

  v3 = *(_DWORD **)a1;
  v5 = *a3;
  v7 = *(_QWORD *)(a1 + 8) + 64LL;
  v8 = -v3[1];
  v9 = -*v3;
  v13.right = v5.m128i_i32[2] - *v3;
  v13.bottom = v8 + v5.m128i_i32[3];
  v13.top = v8 + v5.m128i_i32[1];
  v13.left = v9 + _mm_cvtsi128_si32(v5);
  updated = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              v7,
              0,
              a2,
              &v13);
  v11 = 0;
  if ( !updated )
  {
    CCellArrayManager::_NotifyTileBoundsChange(*(CCellArrayManager **)(a1 + 8), a2, &v13);
    return 1;
  }
  return v11;
}
