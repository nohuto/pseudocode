/*
 * XREFs of ??1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180021280
 * Callers:
 *     ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B9C40 (--_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180095A10 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::~GetRegKeyActionDef(
        Microsoft::Diagnostics::GetRegKeyActionDef *this)
{
  std::wstring::~wstring((unsigned __int64 *)this + 13);
  std::wstring::~wstring((unsigned __int64 *)this + 9);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
