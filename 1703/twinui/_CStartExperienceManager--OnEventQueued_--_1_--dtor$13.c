/*
 * XREFs of _CStartExperienceManager::OnEventQueued_::_1_::dtor$13 @ 0x18013BA76
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartExperienceManager::OnEventQueued_::_1_::dtor_13(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 6);
}
