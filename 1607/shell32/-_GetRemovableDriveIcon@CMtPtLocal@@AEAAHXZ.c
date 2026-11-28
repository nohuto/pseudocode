/*
 * XREFs of ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x18037C230
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A240 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetRemovableDriveIcon(CMtPtLocal *this)
{
  int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax

  v1 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 304LL))(this) - 1;
  if ( !v1 )
    return 169LL;
  v2 = v1 - 2;
  if ( !v2 )
    return 169LL;
  v3 = v2 - 2;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
      return 170LL;
    if ( v4 != 2 )
      return 7LL;
  }
  return 171LL;
}
