/*
 * XREFs of ?push_back@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Z @ 0x180080198
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x18007E540 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18007EEE4 (-_Reserve@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 */

__int64 *__fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::push_back(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *result; // rax
  __int64 v5; // rdi
  __int64 *v6; // rdx
  __int64 v7; // rcx

  result = a1[1];
  if ( a2 >= result || *a1 > a2 )
  {
    if ( result == a1[2] )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Reserve(a1);
    result = a1[1];
    if ( result )
    {
      v7 = *a2;
      *result = *a2;
LABEL_11:
      if ( v7 )
        result = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    v5 = a2 - *a1;
    if ( result == a1[2] )
      result = (__int64 *)std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Reserve(a1);
    v6 = a1[1];
    if ( v6 )
    {
      result = *a1;
      v7 = (*a1)[v5];
      *v6 = v7;
      goto LABEL_11;
    }
  }
  ++a1[1];
  return result;
}
