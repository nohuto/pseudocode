/*
 * XREFs of ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180122480
 * Callers:
 *     ??1?$CAutoMemPtr@VCDisplayLanguageLocalData@@@@QEAA@XZ @ 0x180121AB4 (--1-$CAutoMemPtr@VCDisplayLanguageLocalData@@@@QEAA@XZ.c)
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x18012250C (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180124E28 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18013E890 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 *     ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x180200A08 (-CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180200AE8 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CDisplayLanguageData *__fastcall CDisplayLanguageData::`scalar deleting destructor'(CDisplayLanguageData *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 5);
    while ( v1 != v3 )
    {
      std::vector<std::wstring const>::_Tidy(v1 + 176);
      v1 += 200LL;
    }
    operator delete(*((void **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    operator delete(*(void **)this);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
  operator delete(this);
  return this;
}
