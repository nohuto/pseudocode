/*
 * XREFs of _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______ptr64_&___ptr64_unsigned_short_(&___ptr64)[66]_unsigned_short_const_____ptr64_unsigned_short_(&___ptr64)[65]_unsigned_long_&___ptr64__::_1_::dtor$0 @ 0x1802FB179
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1802FBCAC (--1-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______ptr64_____ptr64_unsigned_short______ptr64__66__unsigned_short_const_____ptr64_unsigned_short______ptr64__65__unsigned_long_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(*(_QWORD *)(a2 + 112));
  }
  return result;
}
