/*
 * XREFs of ?Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ @ 0x180082820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGetVolumeNameForVolumeMountPointParams::Call(CGetVolumeNameForVolumeMountPointParams *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 6) = GetVolumeNameForVolumeMountPointW((LPCWSTR)this + 16, (LPWSTR)this + 277, 0x105u);
  *((_DWORD *)this + 7) = GetLastError();
  result = 0LL;
  if ( !*((_DWORD *)this + 6) )
    return ResultFromKnownLastError();
  return result;
}
