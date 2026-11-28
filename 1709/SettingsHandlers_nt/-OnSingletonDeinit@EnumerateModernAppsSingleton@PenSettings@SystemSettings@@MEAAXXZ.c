/*
 * XREFs of ?OnSingletonDeinit@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@MEAAXXZ @ 0x180196500
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180068084 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 */

void __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::OnSingletonDeinit(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::clear((_QWORD *)this + 21);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 5) + 80LL))((char *)this - 40);
}
