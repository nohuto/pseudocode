/*
 * XREFs of ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x1802FDA78
 * Callers:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1802FE61C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x1802FDCC4 (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1802FED50 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 */

__int64 __fastcall GetDriveLetterFromVirtualDiskImageFile(struct IShellItem *a1, char **a2, bool *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned __int64 v7; // rsi
  int ImageFileInfo; // ebx
  DWORD LogicalDrives; // eax
  __int64 v10; // rdx
  _DWORD *v11; // rcx
  DWORD v12; // r14d
  unsigned int v13; // edi
  __int64 v15; // [rsp+20h] [rbp-A9h]
  bool v16; // [rsp+30h] [rbp-99h] BYREF
  bool v17; // [rsp+31h] [rbp-98h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v18; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v19; // [rsp+80h] [rbp-49h] BYREF
  __int64 v20; // [rsp+88h] [rbp-41h]
  __int64 v21; // [rsp+90h] [rbp-39h]
  struct _BY_HANDLE_FILE_INFORMATION v22; // [rsp+98h] [rbp-31h] BYREF
  unsigned __int16 v23[8]; // [rsp+D0h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  lpVtbl = a1->lpVtbl;
  v7 = -1LL;
  v20 = -1LL;
  v21 = -1LL;
  ImageFileInfo = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))lpVtbl->GetDisplayName)(
                    a1,
                    2147844096LL,
                    &v19);
  if ( ImageFileInfo >= 0 )
  {
    memset_0(&v22, 0, sizeof(v22));
    ImageFileInfo = GetImageFileInfo(v19, &v22);
    if ( ImageFileInfo >= 0 )
    {
      LogicalDrives = GetLogicalDrives();
      LOBYTE(v11) = 0;
      v17 = 0;
      v12 = LogicalDrives;
      v16 = 0;
      *(_OWORD *)v23 = *(_OWORD *)L"\\\\.\\C:\\";
      v13 = 2;
      do
      {
        if ( v13 >= 0x1A )
          break;
        if ( _bittest((const int *)&v12, v13) )
        {
          v23[4] = v13 + 65;
          v18 = v22;
          ImageFileInfo = _DoesVolumeMatchImage(v23, &v18, &v16, &v17);
          v10 = 0LL;
          if ( ImageFileInfo < 0 )
          {
            v11 = &unk_180686668;
            do
            {
              if ( (unsigned __int64)(int)v10 >= 7 )
                break;
              if ( ImageFileInfo == *v11 )
                ImageFileInfo = 0;
              v10 = (unsigned int)(v10 + 1);
              ++v11;
            }
            while ( ImageFileInfo < 0 );
          }
          LOBYTE(v11) = v16;
        }
        ++v13;
      }
      while ( !(_BYTE)v11 );
      if ( ImageFileInfo >= 0 && (_BYTE)v11 )
      {
        do
          ++v7;
        while ( v23[v7 + 4] );
        ImageFileInfo = _AllocStringWorker<CTCoAllocPolicy>((__int64)v11, v10, &v23[4], v7, v15, a2);
        *a3 = v17;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)ImageFileInfo;
}
