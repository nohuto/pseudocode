/*
 * XREFs of _std::_Uninit_move_CbsLanguageFeature_____ptr64_CbsLanguageFeature_____ptr64_std::allocator_CbsLanguageFeature__CbsLanguageFeature__::_1_::catch$0 @ 0x18010E66C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??_GCbsLanguageFeature@@QEAAPEAXI@Z @ 0x1801100C0 (--_GCbsLanguageFeature@@QEAAPEAXI@Z.c)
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
    CbsLanguageFeature::`scalar deleting destructor'(i, a2);
  }
  throw;
}
