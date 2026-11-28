/*
 * XREFs of _std::_Uninit_move_CbsLanguageFeature_____ptr64_CbsLanguageFeature_____ptr64_std::allocator_CbsLanguageFeature__CbsLanguageFeature__::_1_::catch$0 @ 0x1801261E4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180127A48 (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_CbsLanguageFeature_____ptr64_CbsLanguageFeature_____ptr64_std::allocator_CbsLanguageFeature__CbsLanguageFeature__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  CbsLanguageFeature *i; // rbx

  for ( i = *(CbsLanguageFeature **)(a2 + 104);
        i != *(CbsLanguageFeature **)(a2 + 96);
        i = (CbsLanguageFeature *)((char *)i + 48) )
  {
    CbsLanguageFeature::~CbsLanguageFeature(i);
  }
  throw;
}
