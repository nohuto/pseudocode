/*
 * XREFs of ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180018D6C
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_atexit_destructor_for__g_brailleLogicSingleton__ @ 0x18004A770 (SystemSettings--Accessibility--_dynamic_atexit_destructor_for__g_brailleLogicSingleton__.c)
 *     ??_ECBrailleLogicSingleton@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18005D710 (--_ECBrailleLogicSingleton@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005C574 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??_G?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAAPEAXI@Z @ 0x18005D5EC (--_G-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAAPEAXI.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18006E650 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x18006EFA4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::~CBrailleLogicSingleton(void **this)
{
  void *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  void *v6; // rcx
  _QWORD **v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v10; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v11; // rsi
  void **v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = this;
  std::wstring::_Tidy(this + 66, 1, 0LL);
  std::wstring::_Tidy(this + 62, 1, 0LL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::erase(
    this + 60,
    &v12,
    *(_QWORD *)this[60],
    this[60]);
  operator delete(this[60]);
  v2 = this[54];
  if ( v2 )
  {
    operator delete(v2);
    this[54] = 0LL;
    this[55] = 0LL;
    this[56] = 0LL;
  }
  v3 = (_QWORD **)this[52];
  v4 = *v3;
  *v3 = v3;
  *((_QWORD *)this[52] + 1) = this[52];
  this[53] = 0LL;
  if ( v4 != this[52] )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::pair<std::wstring const,std::wstring>::`scalar deleting destructor'(v4 + 2);
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != this[52] );
  }
  operator delete(this[52]);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy(this + 50);
  operator delete(this[50]);
  std::vector<std::wstring const>::_Tidy(this + 47);
  v6 = this[41];
  if ( v6 )
  {
    operator delete(v6);
    this[41] = 0LL;
    this[42] = 0LL;
    this[43] = 0LL;
  }
  v7 = (_QWORD **)this[39];
  v8 = *v7;
  *v7 = v7;
  *((_QWORD *)this[39] + 1) = this[39];
  this[40] = 0LL;
  if ( v8 != this[39] )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      std::pair<std::wstring const,std::wstring>::`scalar deleting destructor'(v8 + 2);
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 != this[39] );
  }
  operator delete(this[39]);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy(this + 37);
  operator delete(this[37]);
  std::vector<std::wstring const>::_Tidy(this + 34);
  std::vector<std::wstring const>::_Tidy(this + 31);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy(this + 29);
  operator delete(this[29]);
  v10 = (SystemSettings::Accessibility::BrailleDeviceInfo *)this[26];
  if ( v10 )
  {
    v11 = (SystemSettings::Accessibility::BrailleDeviceInfo *)this[27];
    while ( v10 != v11 )
    {
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v10);
      v10 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v10 + 128);
    }
    operator delete(this[26]);
    this[26] = 0LL;
    this[27] = 0LL;
    this[28] = 0LL;
  }
  std::wstring::_Tidy(this + 22, 1, 0LL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
