/*
 * XREFs of ??$_Uninit_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@U123@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18005A8B4
 * Callers:
 *     ?_Reallocate@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18006E1D0 (-_Reallocate@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall std::_Uninit_move<SystemSettings::Accessibility::BrailleDeviceInfo *,SystemSettings::Accessibility::BrailleDeviceInfo *,std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>,SystemSettings::Accessibility::BrailleDeviceInfo>(
        _QWORD *a1,
        _QWORD *a2,
        SystemSettings::Accessibility::BrailleDeviceInfo *a3)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *i; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        std::wstring::wstring(v3, a1);
        std::wstring::wstring((_QWORD *)v3 + 4, a1 + 4);
        std::wstring::wstring((_QWORD *)v3 + 8, a1 + 8);
        std::wstring::wstring((_QWORD *)v3 + 12, a1 + 12);
      }
      v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v3 + 128);
      v8 = v3;
      a1 += 16;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)i + 128) )
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(i);
    throw;
  }
  return v3;
}
