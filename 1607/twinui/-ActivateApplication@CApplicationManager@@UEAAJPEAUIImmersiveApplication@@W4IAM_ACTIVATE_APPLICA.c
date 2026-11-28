/*
 * XREFs of ?ActivateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4IAM_ACTIVATE_APPLICATION_OPTION@@@Z @ 0x18007E1B0
 * Callers:
 *     ?SetFocus@CWinRTApplicationView@@UEAAJXZ @ 0x18009F7F0 (-SetFocus@CWinRTApplicationView@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::ActivateApplication(
        __int64 a1,
        struct IImmersiveApplication *a2,
        unsigned int a3)
{
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, unsigned int, struct IImmersiveApplication *); // rax

  v3 = a1 + 80;
  v4 = *(__int64 (__fastcall **)(__int64, unsigned int, struct IImmersiveApplication *))(*(_QWORD *)v3 + 128LL);
  if ( v4 == CApplicationManager::ActivateApplicationInternal )
    return CApplicationManager::ActivateApplicationInternal(v3, a3, a2);
  else
    return v4(v3, a3, a2);
}
