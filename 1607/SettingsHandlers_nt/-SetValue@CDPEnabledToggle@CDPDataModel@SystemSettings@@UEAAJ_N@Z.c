/*
 * XREFs of ?SetValue@CDPEnabledToggle@CDPDataModel@SystemSettings@@UEAAJ_N@Z @ 0x180092A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::CDPDataModel::CDPEnabledToggle::SetValue(
        SystemSettings::CDPDataModel::CDPEnabledToggle *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 200) = a2;
  (*(void (__fastcall **)(SystemSettings::CDPDataModel::CDPEnabledToggle *, SystemSettings::CDPDataModel::CDPEnabledToggle *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
