/*
 * XREFs of ??1?$unique_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$default_delete@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800C9F18
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$5 @ 0x18008993A (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$5.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180047320 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<std::wstring const>::~unique_ptr<std::wstring const,std::default_delete<std::wstring const>>(
        void **a1)
{
  void *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return std::wstring::`scalar deleting destructor'(v1, 1);
  return result;
}
