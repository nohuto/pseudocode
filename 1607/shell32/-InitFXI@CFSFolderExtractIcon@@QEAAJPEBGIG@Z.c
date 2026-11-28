/*
 * XREFs of ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z @ 0x18014F690
 * Callers:
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18014F4CC (-Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?GetGILFromFileAttributes@@YAXK_NPEAI@Z @ 0x18014F9E0 (-GetGILFromFileAttributes@@YAXK_NPEAI@Z.c)
 */

HRESULT __fastcall CFSFolderExtractIcon::InitFXI(
        CFSFolderExtractIcon *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int16 a4)
{
  int v8; // ebx
  BOOL IsExe; // edi

  v8 = 0;
  IsExe = PathIsExe(a2);
  if ( !IsExe )
    goto LABEL_5;
  if ( (unsigned int)SHWindowsPolicy(&POLID_SkipNetworkShieldCheck) )
  {
    if ( !PathIsNetworkPathW(a2) )
      goto LABEL_4;
    IsExe = 0;
  }
  if ( !IsExe )
LABEL_5:
    v8 = 1024;
LABEL_4:
  *((_DWORD *)this + 9) = v8 | 0xA;
  GetGILFromFileAttributes(a4, 0, (unsigned int *)this + 9);
  *((_DWORD *)this + 8) = a3;
  return SHStrDupW(a2, (LPWSTR *)this + 5);
}
