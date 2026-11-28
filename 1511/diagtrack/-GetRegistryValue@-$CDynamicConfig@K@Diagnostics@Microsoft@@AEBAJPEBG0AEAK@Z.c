/*
 * XREFs of ?GetRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z @ 0x1800BCFD4
 * Callers:
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC0E0 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV-$array@W4DynamicConfigInitOrder@Diagnost.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA?B_NAEBKAEAK@Z @ 0x1800BD00C (-GetUpdatedRegistry@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBA-B_NAEBKAEAK@Z.c)
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetRegistryValue(
        __int64 a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        _DWORD *a4)
{
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  result = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(a2, a3, (unsigned int *)&v6);
  if ( (int)result >= 0 )
  {
    *a4 = v6;
    return 0LL;
  }
  return result;
}
