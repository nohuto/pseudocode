/*
 * XREFs of ?Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ @ 0x18007F4A0
 * Callers:
 *     _CallWithTimeoutThreadProc @ 0x18007F330 (_CallWithTimeoutThreadProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGetVolumeNameForVolumeMountPointParams::Call(CGetVolumeNameForVolumeMountPointParams *this)
{
  __int64 v2; // rcx
  __int64 result; // rax

  *((_DWORD *)this + 6) = GetVolumeNameForVolumeMountPointW((LPCWSTR)this + 16, (LPWSTR)this + 277, 0x105u);
  *((_DWORD *)this + 7) = GetLastError();
  result = 0LL;
  if ( !*((_DWORD *)this + 6) )
    return ResultFromKnownLastError(v2);
  return result;
}
