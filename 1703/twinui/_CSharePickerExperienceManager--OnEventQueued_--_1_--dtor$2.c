/*
 * XREFs of _CSharePickerExperienceManager::OnEventQueued_::_1_::dtor$2 @ 0x18026D2A3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSharePickerExperienceManager::OnEventQueued_::_1_::dtor_2(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 4);
}
