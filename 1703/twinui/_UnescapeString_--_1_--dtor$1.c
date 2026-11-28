/*
 * XREFs of _UnescapeString_::_1_::dtor$1 @ 0x1801FD2D2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UnescapeString_::_1_::dtor_1(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 4);
}
