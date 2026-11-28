/*
 * XREFs of ?FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV45@@Z @ 0x180082F30
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18002E09C (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x1800B9024 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FindAndReplaceAllWCharInString(char *Src, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rbx
  __int16 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 33;
  result = std::wstring::find(Src, &v7, 0LL, 1uLL);
  v6 = result;
  if ( result != -1 )
  {
    v7 = 33;
    do
    {
      std::wstring::replace(Src, 0LL, -1LL);
      result = std::wstring::find(Src, &v7, v6 + *(_QWORD *)(a3 + 16), 1uLL);
      v6 = result;
    }
    while ( result != -1 );
  }
  return result;
}
