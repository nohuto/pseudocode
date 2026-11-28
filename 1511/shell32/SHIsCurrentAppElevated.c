/*
 * XREFs of SHIsCurrentAppElevated @ 0x1805061F4
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180256FDC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x1805060FC (SHInitLUAVirtualizationFromActCtx.c)
 * Callees:
 *     SHIsAppElevated @ 0x1805061A0 (SHIsAppElevated.c)
 */

__int64 __fastcall SHIsCurrentAppElevated(_DWORD *a1)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  int v4; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0;
  v2 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v4 = SHIsAppElevated(TokenHandle, a1);
    NtClose(TokenHandle);
  }
  return (unsigned int)v4;
}
