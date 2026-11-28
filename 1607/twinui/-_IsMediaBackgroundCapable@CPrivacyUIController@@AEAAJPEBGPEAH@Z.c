/*
 * XREFs of ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x18056DBF0
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18056CD80 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dSl @ 0x18056EA50 (WPP_SF_dSl_ea_18056EA50.c)
 */

__int64 __fastcall CPrivacyUIController::_IsMediaBackgroundCapable(
        CPrivacyUIController *this,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v5; // ebx

  *a3 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *, __int64, int *))(**((_QWORD **)this + 26)
                                                                                           + 40LL))(
         *((_QWORD *)this + 26),
         0LL,
         a2,
         1LL,
         a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSl(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, *a3);
  }
  return v5;
}
