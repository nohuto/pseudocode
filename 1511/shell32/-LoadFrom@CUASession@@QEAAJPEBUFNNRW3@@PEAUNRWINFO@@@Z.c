/*
 * XREFs of ?LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008E7F4
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008CD28 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 * Callees:
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18008E860 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUASession::LoadFrom(CUASession *this, const struct FNNRW3 *a2, struct NRWINFO *a3)
{
  __int64 result; // rax

  if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
    result = CUADBLog::s_Read((char *)this + 8, 0x64Cu, a3);
  else
    result = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info)(
               (char *)this + 8,
               0x64Cu,
               a3);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 405) |= 1u;
  return result;
}
