/*
 * XREFs of ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B9C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180021280 (--1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetRegKeyActionDef *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetRegKeyActionDef::~GetRegKeyActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
