/*
 * XREFs of ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180252290
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180251BE0 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIRecycleBinManager@@@ATL@@QEAA@XZ @ 0x18005982C (--1-$CComPtr@UIRecycleBinManager@@@ATL@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008DD6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18008DE2C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     GetDiskCleanupPath @ 0x1802B44D8 (GetDiskCleanupPath.c)
 *     ?GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FEE70 (-GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_SetupForDiskFull(CTransferConfirmation *this, HWND a2)
{
  int v4; // r14d
  HWND DlgItem; // rax
  __int64 v6; // r8
  __int64 v7; // rbx
  const struct _GUID *v8; // rdx
  HWND v9; // rax
  struct IShellItem *v10; // rbx
  int ItemVolumeRoot; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // esi
  unsigned __int16 v19; // [rsp+30h] [rbp-D0h] BYREF
  void *v20; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  DlgItem = GetDlgItem(a2, 1001);
  ShowWindow(DlgItem, 0);
  if ( *((_DWORD *)this + 96) )
  {
    pv[0] = 0LL;
    v7 = *((_QWORD *)this + 36);
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, pv) >= 0
      && (unsigned int)GetDiskCleanupPath(0LL, 0LL)
      && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pv[0]) >= 0 )
    {
      PathStripToRootW(pszPath);
      ppv = 0LL;
      if ( SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv) >= 0
        && (*(int (__fastcall **)(void *, WCHAR *, GUID *, unsigned __int16 **))(*(_QWORD *)ppv + 160LL))(
             ppv,
             pszPath,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v21) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *, _QWORD))(*(_QWORD *)v21 + 128LL))(v21, 0LL) )
        {
          v4 = 1;
          v9 = GetDlgItem(a2, 1001);
          ShowWindow(v9, 5);
        }
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      ATL::CComPtr<IRecycleBinManager>::~CComPtr<IRecycleBinManager>((CRecycleBinManager **)&ppv);
    }
    v10 = (struct IShellItem *)*((_QWORD *)this + 36);
    v20 = 0LL;
    ItemVolumeRoot = GetItemVolumeRoot(v10, v8, &v20);
    if ( ItemVolumeRoot == -2147221019 )
      ItemVolumeRoot = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))v10->lpVtbl->QueryInterface)(
                         v10,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v20);
    if ( ItemVolumeRoot >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 38));
      (*(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)v20 + 40LL))(v20, 0LL, (char *)this + 304);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    CoTaskMemFree(pv[0]);
  }
  v12 = 6284;
  v13 = *(_QWORD *)((char *)this + 36) - STCONFIRM_COPY_DISK_FULL;
  v14 = 6285;
  if ( !v13 )
    v13 = *(_QWORD *)((char *)this + 44);
  if ( v13 )
  {
    v15 = *(_QWORD *)((char *)this + 36) - STCONFIRM_MOVE_DISK_FULL;
    if ( !v15 )
      v15 = *(_QWORD *)((char *)this + 44);
    if ( v15 )
    {
      v16 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_DISK_FULL;
      if ( !v16 )
        v16 = *(_QWORD *)((char *)this + 44);
      if ( !v16 )
      {
        v12 = 6296;
        v14 = 6297;
      }
    }
    else
    {
      v12 = 6282;
      v14 = 6283;
    }
  }
  else
  {
    v12 = 6280;
    v14 = 6281;
  }
  if ( v4 )
    v12 = v14;
  if ( *((_QWORD *)this + 24) )
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  v17 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v12, v6, (const unsigned __int16 **)&v21, &v19) )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                           (__int64)this + 192,
                           v21,
                           v19);
  return v17;
}
