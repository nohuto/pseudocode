/*
 * XREFs of _SttExperienceManager::AddMessage_::_1_::dtor$18 @ 0x18044D038
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SttExperienceManager::AddMessage_::_1_::dtor_18(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 15);
}
