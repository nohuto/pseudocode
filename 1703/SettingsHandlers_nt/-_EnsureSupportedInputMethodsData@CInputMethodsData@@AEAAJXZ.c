/*
 * XREFs of ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1801656D8
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1801651D4 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x180164D34 (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180164F74 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18024421C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::_EnsureSupportedInputMethodsData(CInputMethodsData *this)
{
  signed int v1; // ebx
  CSupportedInputMethodsData *v2; // rax
  CSupportedInputMethodsData *v3; // rdi
  CSupportedInputMethodsData *v4; // rcx

  v1 = 0;
  if ( !*(&xmmword_180406A20 + 1) )
  {
    v2 = (CSupportedInputMethodsData *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2 ? CSupportedInputMethodsData::CSupportedInputMethodsData(v2, (const unsigned __int16 *)lpString1) : 0LL;
    v1 = v3 == 0LL ? 0x8007000E : 0;
    if ( v3 )
    {
      v1 = CSupportedInputMethodsData::Initialize(v3);
      if ( v1 < 0 )
      {
        CSupportedInputMethodsData::`scalar deleting destructor'(v3);
      }
      else
      {
        v4 = *(&xmmword_180406A20 + 1);
        *(&xmmword_180406A20 + 1) = 0LL;
        if ( v4 )
          CSupportedInputMethodsData::`scalar deleting destructor'(v4);
        *(&xmmword_180406A20 + 1) = v3;
      }
    }
  }
  return (unsigned int)v1;
}
