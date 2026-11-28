/*
 * XREFs of _std::make_shared_SystemSettings::Accessibility::BrailleNotificationTimeoutSettings__::_1_::dtor$1 @ 0x18001B14B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBD@std@@QEAA@XZ @ 0x18001BC6C (--1-$shared_ptr@$$CBD@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_SystemSettings::Accessibility::BrailleNotificationTimeoutSettings__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<char const>::~shared_ptr<char const>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
