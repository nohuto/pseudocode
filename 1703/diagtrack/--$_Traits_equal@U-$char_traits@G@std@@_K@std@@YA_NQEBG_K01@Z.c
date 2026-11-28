/*
 * XREFs of ??$_Traits_equal@U?$char_traits@G@std@@_K@std@@YA_NQEBG_K01@Z @ 0x1800708AC
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     _lambda_83399e8505119993f23d548de3e75e72_::operator() @ 0x18005ED84 (_lambda_83399e8505119993f23d548de3e75e72_--operator().c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Traits_equal<std::char_traits<unsigned short>,unsigned __int64>(
        _WORD *a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4)
{
  char v4; // r9
  int v5; // eax

  if ( a2 != a4 )
    return 0;
  v4 = 1;
  if ( a2 )
  {
    while ( *a1 == *a3 )
    {
      ++a1;
      ++a3;
      if ( !--a2 )
        goto LABEL_5;
    }
    v5 = *a1 < *a3 ? -1 : 1;
  }
  else
  {
LABEL_5:
    v5 = 0;
  }
  if ( v5 )
    return 0;
  return v4;
}
