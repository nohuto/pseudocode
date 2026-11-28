/*
 * XREFs of _std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Copy_::_1_::catch$1 @ 0x1802DFE8A
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1802DF090 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Copy_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v2;
  *(_QWORD *)(a2 + 32) = std::_Allocate<unsigned short>(v2 + 1);
  return &loc_1802DFE1D;
}
