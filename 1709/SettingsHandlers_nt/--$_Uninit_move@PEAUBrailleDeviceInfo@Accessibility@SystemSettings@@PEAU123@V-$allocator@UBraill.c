/*
 * XREFs of ??$_Uninit_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@U123@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180053398
 * Callers:
 *     ?_Reallocate@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180067910 (-_Reallocate@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18004A0D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall std::_Uninit_move<SystemSettings::Accessibility::BrailleDeviceInfo *,SystemSettings::Accessibility::BrailleDeviceInfo *,std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>,SystemSettings::Accessibility::BrailleDeviceInfo>(
        _QWORD *a1,
        _QWORD *a2,
        SystemSettings::Accessibility::BrailleDeviceInfo *a3)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rbx
  _QWORD *v5; // rdi
  SystemSettings::Accessibility::BrailleDeviceInfo *i; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a1 + 8;
      do
      {
        if ( v3 )
        {
          std::wstring::wstring(v3, v5 - 8);
          std::wstring::wstring((_QWORD *)v3 + 4, v5 - 4);
          std::wstring::wstring((_QWORD *)v3 + 8, v5);
          std::wstring::wstring((_QWORD *)v3 + 12, v5 + 4);
        }
        v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v3 + 128);
        v8 = v3;
        v5 += 16;
      }
      while ( v5 - 8 != a2 );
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
