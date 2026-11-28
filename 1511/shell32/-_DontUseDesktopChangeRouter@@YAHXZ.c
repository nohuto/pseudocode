/*
 * XREFs of ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x1800C3C7C
 * Callers:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x1800C3BFC (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800C3D68 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C3EE0 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C3F14 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 _DontUseDesktopChangeRouter(void)
{
  HMODULE ModuleHandleW; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned __int64 v3; // r9
  int BOOLWithREGSAM; // eax
  int v5; // r9d
  int v6; // r9d
  __int64 v8; // [rsp+20h] [rbp-E0h]
  unsigned int v9; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v10; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  int v13; // [rsp+50h] [rbp-B0h]
  char *v14; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = 0;
  ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  v3 = -1LL;
  v10 = 0LL;
  v11 = -1;
  v13 = -1;
  v12 = 0LL;
  v14 = 0LL;
  do
    ++v3;
  while ( Filename[v3] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v2, v1, Filename, v3, v8, &v14) >= 0 )
  {
    BOOLWithREGSAM = CAppPathReader::_EnsureHKCUPathKey(&v10);
    if ( BOOLWithREGSAM >= 0 )
      BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                         (_DWORD)v10,
                         0,
                         (unsigned int)L"DontUseDesktopChangeRouter",
                         v5,
                         (__int64)&v9);
    if ( BOOLWithREGSAM == -2147024894 && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)&v10) >= 0 )
      SHRegGetBOOLWithREGSAM(v12, 0, (unsigned int)L"DontUseDesktopChangeRouter", v6, (__int64)&v9);
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v10);
  return v9;
}
