/*
 * XREFs of ??_ECCreateSifAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E006C (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CCreateSifAction *__fastcall Microsoft::Diagnostics::CCreateSifAction::`vector deleting destructor'(
        Microsoft::Diagnostics::CCreateSifAction *this,
        char a2)
{
  std::wstring::_Tidy((_QWORD *)this + 9, 1, 0LL);
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
