/*
 * XREFs of ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012AB3C
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4038 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18012B148 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180129F0C (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18012A208 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AW4SelectorRoute@23@AEBVPropertyS.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x18012A940 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x18012AC48 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@@Z @ 0x18012B214 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3)
{
  unsigned int v6; // eax
  char v7; // bl
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  _WORD Src[8]; // [rsp+38h] [rbp-38h] BYREF
  __m128i si128; // [rsp+48h] [rbp-28h]
  int v16; // [rsp+58h] [rbp-18h]

  v13 = -2LL;
  v6 = Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute((__int64)a2);
  v7 = 0;
  if ( v6 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    Src[0] = 0;
    v16 = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a1, v6, Src) )
    {
      std::wstring::operator=(a3, (__int64)Src);
      v7 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    return v7;
  }
  else
  {
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, (__int64)&v11, a2);
    if ( v12 )
    {
      v9 = *v11 + 4LL * v12;
      if ( *(_BYTE *)(v9 + 7) > 0xFDu )
        v10 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Src);
      else
        v10 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair((__int64)Src, v9);
      std::wstring::operator=(a3, v10);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
