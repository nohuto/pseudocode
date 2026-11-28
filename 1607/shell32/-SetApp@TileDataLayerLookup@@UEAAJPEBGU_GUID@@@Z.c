/*
 * XREFs of ?SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z @ 0x180196D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x180039FB0 (-SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

__int64 __fastcall TileDataLayerLookup::SetApp(RTL_SRWLOCK *this, WCHAR *a2, struct _GUID *a3)
{
  unsigned int v6; // ebx
  struct _GUID v8; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 5, &SRWLock);
  v8 = *a3;
  v6 = TileDataLayerLookup::SetAppImpl((TileDataLayerLookup *)&this[-3], a2, &v8);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v6;
}
