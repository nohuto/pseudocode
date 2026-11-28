/*
 * XREFs of ??0CLanguageDescriptionLogic@@AEAA@Q6AJPEAX@Z@Z @ 0x18013E7E0
 * Callers:
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18013E890 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

CLanguageDescriptionLogic *__fastcall CLanguageDescriptionLogic::CLanguageDescriptionLogic(
        CLanguageDescriptionLogic *this,
        int (*const a2)(void *))
{
  *(_QWORD *)this = CLanguageLogicSingleton::_s_SearchOnWUCompleted_CB;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_WORD *)this + 44) = 0;
  return this;
}
