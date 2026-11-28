/*
 * XREFs of ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x180068D64
 * Callers:
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180063998 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800555B4 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // rbp
  __int64 v8; // rdi
  void **v9; // rbp
  void **i; // rdi
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 128;
  if ( a3 + 128 != v3 )
  {
    v8 = a3 + 64;
    do
    {
      std::wstring::assign(v8 - 64, v4);
      std::wstring::assign(v8 - 32, v8 + 96);
      std::wstring::assign(v8, v8 + 128);
      std::wstring::assign(v8 + 32, v8 + 160);
      v4 += 128LL;
      v8 += 128LL;
    }
    while ( v4 != v3 );
  }
  v9 = *(void ***)(a1 + 8);
  for ( i = v9 - 16; i != v9; i += 16 )
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(i);
  *(_QWORD *)(a1 + 8) -= 128LL;
  result = a2;
  *a2 = a3;
  return result;
}
