/*
 * XREFs of ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x1801673B8
 * Callers:
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x180110044 (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??_G?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z @ 0x180167458 (--_G-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z.c)
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x18016747C (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLanguageDescriptionLogic::~CLanguageDescriptionLogic(CLanguageDescriptionLogic *this)
{
  unsigned int v2; // edx
  LPVOID *v3; // rbx
  unsigned __int64 i; // rsi
  CDisplayLanguageData *v5; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (LPVOID *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
      CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>::`scalar deleting destructor'((char *)*v3 + 8 * i);
    CoTaskMemFree(*v3);
    *v3 = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v5 = (CDisplayLanguageData *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v5 )
    CDisplayLanguageData::`scalar deleting destructor'(v5, v2);
}
