/*
 * XREFs of ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x18012250C
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x1800144B8 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ @ 0x180121AD4 (--1-$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x1801241C0 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18013E890 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180122480 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 *     ??_G?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z @ 0x18013E84C (--_G-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z.c)
 */

CLanguageDescriptionLogic *__fastcall CLanguageDescriptionLogic::`scalar deleting destructor'(
        CLanguageDescriptionLogic *this)
{
  unsigned __int64 i; // rdi
  CDisplayLanguageData *v3; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
      CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>::`scalar deleting destructor'(*((_QWORD *)this + 2) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v3 = (CDisplayLanguageData *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v3 )
    CDisplayLanguageData::`scalar deleting destructor'(v3);
  operator delete(this);
  return this;
}
