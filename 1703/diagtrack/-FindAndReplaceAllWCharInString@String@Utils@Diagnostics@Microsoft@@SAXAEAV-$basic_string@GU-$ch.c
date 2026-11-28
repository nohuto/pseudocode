/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV56@@Z @ 0x18006D82C
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800333D0 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KAEBV12@01@Z @ 0x180106DA8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KAEBV12@01@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(
        unsigned __int64 *Src,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 *v4; // rbx
  unsigned __int64 i; // r8
  __int64 result; // rax
  __int64 v7; // rdi

  v4 = Src;
  if ( Src[3] >= 8 )
    Src = (unsigned __int64 *)*Src;
  for ( i = 0LL; ; i = *(_QWORD *)(a3 + 16) + v7 )
  {
    result = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>((__int64)Src, v4[2], i, 33);
    v7 = result;
    if ( result == -1 )
      break;
    std::wstring::replace(v4);
    if ( v4[3] < 8 )
      Src = v4;
    else
      Src = (unsigned __int64 *)*v4;
  }
  return result;
}
