/*
 * XREFs of _CInputDialExperienceManager::OnEventQueued_::_1_::dtor$0 @ 0x18029F512
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::OnEventQueued_::_1_::dtor_0(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 9);
}
