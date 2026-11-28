/*
 * XREFs of ?_GetIconLocationW@CAppSuggestedLocationsIconHandler@@EEAAJIPEAGIPEAHPEAI@Z @ 0x18033C1A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ @ 0x18033C064 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler::_GetIconLocationW(
        CAppSuggestedLocationsIconHandler *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 result; // rax

  result = CAppSuggestedLocationsIconHandler::_EnsureDelegate(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, _QWORD, int *, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
             *((_QWORD *)this + 3),
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
