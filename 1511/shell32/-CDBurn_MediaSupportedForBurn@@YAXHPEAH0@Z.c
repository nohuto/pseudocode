/*
 * XREFs of ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18022B1E4
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18041B8F4 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x18041CA0C (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1801484CC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x18023522C (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 */

void __fastcall CDBurn_MediaSupportedForBurn(__int64 a1, int *a2, int *a3)
{
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)_GetVolumeNameForDriveIndex(a1, v5) >= 0 )
    CCDBurn::_IsMediaValidForBurning(v5, a2, a3);
}
