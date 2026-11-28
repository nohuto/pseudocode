/*
 * XREFs of ?GetProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18005F838
 * Callers:
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000F3B0 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEAVETWTriggerIn.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall Microsoft::Diagnostics::SchemaRequestManager::GetProviderBinaryPath(
        __int64 a1,
        char *a2,
        const void *a3)
{
  struct _Mtx_internal_imp_t *v6; // rsi
  int v7; // eax
  __int64 *v8; // rdi
  __int64 *v9; // r14
  __int64 *v10; // rbx
  int v11; // eax
  int v12; // eax

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 344);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 344));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(__int64 **)(a1 + 424);
  v9 = (__int64 *)v8[1];
  v10 = v8;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( memcmp_0(v9 + 4, a3, 0x10uLL) >= 0 )
    {
      v10 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      v9 = (__int64 *)v9[2];
    }
  }
  if ( v10 == v8 || memcmp_0(a3, v10 + 4, 0x10uLL) < 0 )
    v10 = v8;
  if ( v10 == v8 )
  {
    std::wstring::wstring(a2, &word_1801BC754);
    v12 = _Mtx_unlock(v6);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
    v11 = _Mtx_unlock(v6);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  return a2;
}
