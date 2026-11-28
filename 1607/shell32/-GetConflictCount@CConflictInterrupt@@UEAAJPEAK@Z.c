/*
 * XREFs of ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x1803FE4C0
 * Callers:
 *     ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x1803FED80 (-GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG@Z @ 0x1803FF030 (-GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 */

__int64 __fastcall CConflictInterrupt::GetConflictCount(CConflictInterrupt *this, unsigned int *a2)
{
  int v3; // edi
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), &v5);
  if ( v3 >= 0 )
    *a2 = v5 >> 1;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_beceee5242933301ff4cb5d937891572_Traceguids, *a2);
  return (unsigned int)v3;
}
