/*
 * XREFs of ?Call@CGetVolumeInformationParams@@UEAAJXZ @ 0x180016A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGetVolumeInformationParams::Call(CGetVolumeInformationParams *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 6) = GetVolumeInformationW(
                            (LPCWSTR)this + 16,
                            (LPWSTR)this + 277,
                            0x105u,
                            (LPDWORD)this + 269,
                            (LPDWORD)this + 270,
                            (LPDWORD)this + 271,
                            (LPWSTR)this + 544,
                            0x105u);
  *((_DWORD *)this + 7) = GetLastError();
  result = 0LL;
  if ( !*((_DWORD *)this + 6) )
    return ResultFromKnownLastError();
  return result;
}
