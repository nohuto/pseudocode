/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C4D38
 * Callers:
 *     sub_180186DED @ 0x180186DED (sub_180186DED.c)
 *     sub_180186EA5 @ 0x180186EA5 (sub_180186EA5.c)
 *     sub_18018715A @ 0x18018715A (sub_18018715A.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
