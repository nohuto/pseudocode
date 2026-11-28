/*
 * XREFs of ??$?0P6AXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@ZX@?$function@$$A6AXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@QEAA@P6AXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z@Z @ 0x18011E358
 * Callers:
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18012C778 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::function<void (_GUID const &,std::wstring const &)>::function<void (_GUID const &,std::wstring const &)>(
        _QWORD *a1)
{
  _QWORD *result; // rax

  a1[7] = 0LL;
  *a1 = &std::_Func_impl<void (*)(_GUID const &,std::wstring const &),std::allocator<int>,void,_GUID const &,std::wstring const &>::`vftable';
  a1[1] = Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler;
  result = a1;
  a1[7] = a1;
  return result;
}
