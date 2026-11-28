/*
 * XREFs of ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180096FEC
 * Callers:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x1800970D4 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800992E8 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800993A0 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800993CC (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 _DontUseDesktopChangeRouter(void)
{
  HMODULE ModuleHandleW; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned __int64 v3; // r9
  int BOOLWithREGSAM; // eax
  int *v6; // [rsp+20h] [rbp-E0h]
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v8; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+40h] [rbp-C0h]
  HKEY v10; // [rsp+48h] [rbp-B8h]
  int v11; // [rsp+50h] [rbp-B0h]
  char *v12; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF

  v7 = 0;
  ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  v3 = -1LL;
  v8 = 0LL;
  v9 = -1;
  v11 = -1;
  v10 = 0LL;
  v12 = 0LL;
  do
    ++v3;
  while ( Filename[v3] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v2, v1, Filename, v3, (__int64)v6, &v12) >= 0 )
  {
    BOOLWithREGSAM = CAppPathReader::_EnsureHKCUPathKey(&v8);
    if ( BOOLWithREGSAM >= 0 )
      BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(v8, 0LL, L"DontUseDesktopChangeRouter", 0, &v7);
    if ( BOOLWithREGSAM == -2147024894 && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)&v8) >= 0 )
      SHRegGetBOOLWithREGSAM(v10, 0LL, L"DontUseDesktopChangeRouter", 0, &v7);
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v8);
  return (unsigned int)v7;
}
