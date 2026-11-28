/*
 * XREFs of ??1?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800162F4
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer_::_1_::dtor$1 @ 0x180056217 (_Microsoft--Diagnostics--CSystemStateManager--RegisterConditionalTimer_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::CConditionalTimer>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CConditionalTimer>::operator()();
  return result;
}
