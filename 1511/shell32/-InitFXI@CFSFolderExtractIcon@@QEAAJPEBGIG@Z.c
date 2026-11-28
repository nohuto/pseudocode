/*
 * XREFs of ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z @ 0x180421998
 * Callers:
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18041EE70 (-Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     ?GetGILFromFileAttributes@@YAXKPEAI@Z @ 0x18046026C (-GetGILFromFileAttributes@@YAXKPEAI@Z.c)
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
    goto LABEL_6;
  if ( (unsigned int)SHWindowsPolicy(&POLID_SkipNetworkShieldCheck) )
  {
    if ( !PathIsNetworkPathW(a2) )
      goto LABEL_7;
    IsExe = 0;
  }
  if ( !IsExe )
LABEL_6:
    v8 = 1024;
LABEL_7:
  *((_DWORD *)this + 9) = v8 | 0xA;
  GetGILFromFileAttributes(a4, (unsigned int *)this + 9);
  *((_DWORD *)this + 8) = a3;
  return SHStrDupW(a2, (LPWSTR *)this + 5);
}
