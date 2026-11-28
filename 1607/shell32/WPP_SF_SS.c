/*
 * XREFs of WPP_SF_SS @ 0x18027B068
 * Callers:
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x18007DD30 (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18026C0B8 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x180277B38 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1802780C8 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180278B30 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1803036D0 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180308860 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803B5398 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SS(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v6; // rcx
  __int64 v8; // rax
  const wchar_t *v9; // r8

  v6 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a5 + 2 * v8) );
  }
  v9 = L"NULL";
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( a4 )
    v9 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v9);
}
