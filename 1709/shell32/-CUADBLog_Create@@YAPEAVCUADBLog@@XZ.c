/*
 * XREFs of ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180082C08
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800C7E44 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CUADBLog@@IEAA@XZ @ 0x1800C774C (--0CUADBLog@@IEAA@XZ.c)
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x1800C77B0 (-Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1800C78CC (-Release@CUADBLog@@QEAAKXZ.c)
 */

int CUADBLog_Create(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  CUADBLog *v2; // rax
  CUADBLog *v3; // rbx

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v1 = v0;
  if ( v0 )
  {
    v2 = (CUADBLog *)DirectUI::HAllocAndZero((DirectUI *)0xB20);
    if ( v2 )
      v3 = CUADBLog::CUADBLog(v2);
    else
      v3 = 0LL;
    if ( v3 && (int)CUADBLog::Initialize(v3, v1, 1u) < 0 )
    {
      CUADBLog::Release(v3);
      LODWORD(v3) = 0;
    }
    RegCloseKey(v1);
    LODWORD(v0) = (_DWORD)v3;
  }
  return (int)v0;
}
