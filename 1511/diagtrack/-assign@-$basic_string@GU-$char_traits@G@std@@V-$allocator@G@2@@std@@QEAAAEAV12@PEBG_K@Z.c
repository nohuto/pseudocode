/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180056B40
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003881C (--0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAV?$CDynamicConfig@_K@23@@Z @ 0x1800474D0 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x180053620 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180056EF0 (-ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?SplitString@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180066350 (-SplitString@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BBC4C (-LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_traits@G@st.c)
 *     ?SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6AE8 (-SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180108A7C (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003B9BC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

char *__fastcall std::wstring::assign(char *Src, char *a2, unsigned __int64 a3)
{
  char *v5; // rbx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  unsigned __int64 v8; // rax
  char *v9; // rcx
  bool v10; // cf
  char *v11; // rax
  char *v13; // rax
  char *v14; // rax

  v5 = Src;
  if ( !a2 )
    goto LABEL_8;
  v6 = *((_QWORD *)Src + 3);
  v7 = v6 >= 8 ? *(char **)Src : Src;
  if ( a2 < v7 )
    goto LABEL_8;
  if ( v6 >= 8 )
    Src = *(char **)Src;
  if ( &Src[2 * *((_QWORD *)v5 + 2)] > a2 )
  {
    if ( v6 < 8 )
      v14 = v5;
    else
      v14 = *(char **)v5;
    return (char *)std::wstring::assign(v5, v5, (a2 - v14) >> 1, a3);
  }
  else
  {
LABEL_8:
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
      JsonThrowLengthError("string too long");
    v8 = *((_QWORD *)v5 + 3);
    if ( v8 >= a3 )
    {
      if ( !a3 )
      {
        *((_QWORD *)v5 + 2) = 0LL;
        if ( v8 >= 8 )
          v13 = *(char **)v5;
        else
          v13 = v5;
        *(_WORD *)v13 = 0;
        return v5;
      }
    }
    else
    {
      std::wstring::_Copy((const void **)v5, a3, *((const void **)v5 + 2));
    }
    if ( a3 )
    {
      if ( *((_QWORD *)v5 + 3) < 8uLL )
        v9 = v5;
      else
        v9 = *(char **)v5;
      memcpy_0(v9, a2, 2 * a3);
      v10 = *((_QWORD *)v5 + 3) < 8uLL;
      *((_QWORD *)v5 + 2) = a3;
      if ( v10 )
        v11 = v5;
      else
        v11 = *(char **)v5;
      *(_WORD *)&v11[2 * a3] = 0;
    }
    return v5;
  }
}
