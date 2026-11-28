/*
 * XREFs of ??_EISettingReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180034E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::ISettingReceiver::`vector deleting destructor'(
        Microsoft::Diagnostics::ISettingReceiver *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
