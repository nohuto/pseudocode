/*
 * XREFs of ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180032948
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180083734 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CUADBLog@@IEAA@XZ @ 0x180086338 (--0CUADBLog@@IEAA@XZ.c)
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x180086390 (-Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x180086410 (-Release@CUADBLog@@QEAAKXZ.c)
 */

int CUADBLog_Create(void)
{
  HKEY v0; // rax
  unsigned __int64 v1; // rdx
  HKEY v2; // rdi
  CUADBLog *v3; // rax
  CUADBLog *v4; // rbx

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v2 = v0;
  if ( v0 )
  {
    v3 = (CUADBLog *)DirectUI::HAllocAndZero((DirectUI *)0xB20, v1);
    if ( v3 )
      v4 = CUADBLog::CUADBLog(v3);
    else
      v4 = 0LL;
    if ( v4 && (int)CUADBLog::Initialize(v4, v2, 1u) < 0 )
    {
      CUADBLog::Release(v4);
      LODWORD(v4) = 0;
    }
    RegCloseKey(v2);
    LODWORD(v0) = (_DWORD)v4;
  }
  return (int)v0;
}
