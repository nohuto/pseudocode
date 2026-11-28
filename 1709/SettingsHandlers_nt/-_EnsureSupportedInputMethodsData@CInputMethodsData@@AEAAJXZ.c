/*
 * XREFs of ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18013CC8C
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18013C780 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x1800BD7B0 (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800BD908 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18020047C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::_EnsureSupportedInputMethodsData(CInputMethodsData *this)
{
  signed int v1; // ebx
  CSupportedInputMethodsData *v2; // rax
  CSupportedInputMethodsData *v3; // rdi
  CSupportedInputMethodsData *v4; // rcx

  v1 = 0;
  if ( !*(&xmmword_1803BA060 + 1) )
  {
    v2 = (CSupportedInputMethodsData *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2
       ? CSupportedInputMethodsData::CSupportedInputMethodsData(v2, (const unsigned __int16 *)qword_1803BA048)
       : 0LL;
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
        v4 = *(&xmmword_1803BA060 + 1);
        *(&xmmword_1803BA060 + 1) = 0LL;
        if ( v4 )
          CSupportedInputMethodsData::`scalar deleting destructor'(v4);
        *(&xmmword_1803BA060 + 1) = v3;
      }
    }
  }
  return (unsigned int)v1;
}
