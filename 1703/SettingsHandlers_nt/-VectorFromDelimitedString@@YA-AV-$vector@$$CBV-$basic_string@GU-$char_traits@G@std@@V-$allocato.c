/*
 * XREFs of ?VectorFromDelimitedString@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x180112AEC
 * Callers:
 *     ?GetInputLanguagesForSID@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAX@Z @ 0x18011117C (-GetInputLanguagesForSID@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180240C08 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x180241DCC (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 * Callees:
 *     ??$WstringContainerFromDelimitedString@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x18010C720 (--$WstringContainerFromDelimitedString@V-$vector@$$CBV-$basic_string@GU-$char_trait_ea_18010C720.c)
 */

_QWORD *__fastcall VectorFromDelimitedString(_QWORD *a1, void **a2)
{
  WstringContainerFromDelimitedString<std::vector<std::wstring const>>(a1, a2);
  return a1;
}
