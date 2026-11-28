/*
 * XREFs of wil::ScopeExit__lambda_4db6c6b2b0731d0da7cf46127a83e206___ @ 0x1802FF404
 * Callers:
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18024E0E0 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18030B234 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     <none>
 */

wil::details::ScopeExitFn<<lambda_4db6c6b2b0731d0da7cf46127a83e206> > *__fastcall wil::ScopeExit__lambda_4db6c6b2b0731d0da7cf46127a83e206___(
        wil::details::ScopeExitFn<<lambda_4db6c6b2b0731d0da7cf46127a83e206> > *result,
        ModalWindowExperienceManager::_OnViewCreated::__l2::<lambda_4db6c6b2b0731d0da7cf46127a83e206> *exitFunctor)
{
  __int128 v2; // xmm0
  wil::details::ScopeExitFn<<lambda_4db6c6b2b0731d0da7cf46127a83e206> > *v3; // rax
  __int128 v4; // xmm1

  v2 = *(_OWORD *)&exitFunctor->pViewWrapper;
  result->m_shouldRun = 1;
  v3 = result;
  v4 = *(_OWORD *)&exitFunctor->__this;
  *(_OWORD *)&result->m_exitFunctor.pViewWrapper = v2;
  *(_OWORD *)&result->m_exitFunctor.__this = v4;
  return v3;
}
