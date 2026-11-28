/*
 * XREFs of ??_ECEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DAC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CA998 (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CEscalationWorkItem *__fastcall Microsoft::Diagnostics::CEscalationWorkItem::`vector deleting destructor'(
        Microsoft::Diagnostics::CEscalationWorkItem *this,
        char a2)
{
  __int64 v4; // rdx

  std::wstring::_Tidy((_QWORD *)this + 18, 1, 0LL);
  Microsoft::Diagnostics::CWorkItem::~CWorkItem(this, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
