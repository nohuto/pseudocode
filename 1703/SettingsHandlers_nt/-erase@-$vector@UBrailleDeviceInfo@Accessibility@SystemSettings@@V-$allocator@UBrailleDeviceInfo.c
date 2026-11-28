/*
 * XREFs of ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x18006F5C0
 * Callers:
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006A7C8 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005C574 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  void **v3; // r15
  void **v4; // rbp
  void **v8; // rdi
  void **v9; // rbp
  void **i; // rdi
  _QWORD *result; // rax

  v3 = *(void ***)(a1 + 8);
  v4 = (void **)(a3 + 128);
  if ( (void **)(a3 + 128) != v3 )
  {
    v8 = (void **)(a3 + 64);
    do
    {
      std::wstring::assign(v8 - 8, v4);
      std::wstring::assign(v8 - 4, v8 + 12);
      std::wstring::assign(v8, v8 + 16);
      std::wstring::assign(v8 + 4, v8 + 20);
      v4 += 16;
      v8 += 16;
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
