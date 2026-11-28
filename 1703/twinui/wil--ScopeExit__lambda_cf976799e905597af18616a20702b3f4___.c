/*
 * XREFs of wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___ @ 0x180369B90
 * Callers:
 *     _lambda_a540c699486e673623ea07a2f4f32bca_::operator() @ 0x180369EB4 (_lambda_a540c699486e673623ea07a2f4f32bca_--operator().c)
 * Callees:
 *     <none>
 */

wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > *__fastcall wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___(
        wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > *result,
        OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca>::()::__l2::<lambda_cf976799e905597af18616a20702b3f4> *exitFunctor)
{
  wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > *v2; // rax

  result->m_exitFunctor = (OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca>::()::__l2::<lambda_cf976799e905597af18616a20702b3f4>)exitFunctor->userOOBECommandPromptHotkey;
  v2 = result;
  result->m_shouldRun = 1;
  return v2;
}
