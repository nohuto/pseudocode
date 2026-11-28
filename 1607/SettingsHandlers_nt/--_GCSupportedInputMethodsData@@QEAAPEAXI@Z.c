/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x18013A66C
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18013B100 (-Release@-$CTSmartObj@PEAVCSupportedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18013B7E0 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180017358 (--1-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x18013082C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=3
CSupportedInputMethodsData *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(
        CSupportedInputMethodsData *this)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 69);
  if ( v2 )
    FreeLibrary(v2);
  std::vector<std::wstring const>::_Tidy((void **)this + 73);
  std::vector<std::wstring const>::_Tidy((void **)this + 70);
  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)this + 512);
  operator delete(this);
  return this;
}
