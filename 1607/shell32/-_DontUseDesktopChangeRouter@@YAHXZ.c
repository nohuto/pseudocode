/*
 * XREFs of ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180082BAC
 * Callers:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x180082B2C (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800D78E4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800D79F0 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800D7A20 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 _DontUseDesktopChangeRouter(void)
{
  HMODULE ModuleHandleW; // rax
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r9
  int BOOLWithREGSAM; // eax
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v7; // [rsp+38h] [rbp-C8h] BYREF
  int v8; // [rsp+40h] [rbp-C0h]
  HKEY v9; // [rsp+48h] [rbp-B8h]
  int v10; // [rsp+50h] [rbp-B0h]
  __int64 v11; // [rsp+58h] [rbp-A8h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  v3 = -1LL;
  v7 = 0LL;
  v8 = -1;
  v10 = -1;
  v9 = 0LL;
  v11 = 0LL;
  do
    ++v3;
  while ( Filename[v3] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v2, v1, (unsigned int)Filename, v3) >= 0 )
  {
    BOOLWithREGSAM = CAppPathReader::_EnsureHKCUPathKey(&v7);
    if ( BOOLWithREGSAM >= 0 )
      BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(v7, 0LL, L"DontUseDesktopChangeRouter", 0, &v6);
    if ( BOOLWithREGSAM == -2147024894 && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)&v7) >= 0 )
      SHRegGetBOOLWithREGSAM(v9, 0LL, L"DontUseDesktopChangeRouter", 0, &v6);
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v7);
  return (unsigned int)v6;
}
