/*
 * XREFs of ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800E8A80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E87C8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SyntheticOnFailure *__fastcall Microsoft::Diagnostics::SyntheticOnFailure::`vector deleting destructor'(
        Microsoft::Diagnostics::SyntheticOnFailure *this,
        char a2)
{
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
