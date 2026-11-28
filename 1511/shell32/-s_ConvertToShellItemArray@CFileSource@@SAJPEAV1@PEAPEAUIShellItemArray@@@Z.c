/*
 * XREFs of ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x180581C88
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C0E00 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18057EA6C (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1804C481C (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 *     ?GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180580DB8 (-GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFileSource::s_ConvertToShellItemArray(LPCITEMIDLIST *this, struct IShellItemArray **a2)
{
  HRESULT v4; // esi
  unsigned int MonitorDevicePathCount; // eax
  unsigned int v6; // edi
  __int64 v7; // r12
  size_t v8; // rsi
  struct _ITEMIDLIST_ABSOLUTE **v9; // rax
  struct _ITEMIDLIST_ABSOLUTE **v10; // rbx
  __int64 v11; // r14
  int SpecificFile; // eax
  LPVOID *v13; // rdi
  const ITEMIDLIST *v14; // rax
  void *ppv; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147024809;
  if ( this )
  {
    MonitorDevicePathCount = CWallpaperRenderer::GetMonitorDevicePathCount((CWallpaperRenderer *)this);
    v6 = MonitorDevicePathCount;
    if ( MonitorDevicePathCount )
    {
      v7 = MonitorDevicePathCount;
      v8 = 8LL * MonitorDevicePathCount;
      if ( !is_mul_ok(MonitorDevicePathCount, 8uLL) )
        v8 = -1LL;
      v9 = (struct _ITEMIDLIST_ABSOLUTE **)operator new[]((DirectUI *)v8, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
        memset_0(v9, 0, v8);
      else
        v10 = 0LL;
      if ( v10 )
      {
        v4 = 0;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= v6 )
            break;
          SpecificFile = CFileSource::GetSpecificFile((HDPA **)this, v11, &v10[v11]);
          v11 = (unsigned int)(v11 + 1);
          v4 = SpecificFile;
        }
        while ( SpecificFile >= 0 );
        if ( v4 >= 0 )
          v4 = STORAGE_SHCreateShellItemArrayFromIDLists(v6, v10, a2);
        if ( v6 )
        {
          v13 = (LPVOID *)v10;
          do
          {
            CoTaskMemFree(*v13++);
            --v7;
          }
          while ( v7 );
        }
        CZeroInitNew::operator delete(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      v14 = ILClone(this[1]);
      v4 = SHCreateItemFromIDList(v14, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v4 >= 0 )
      {
        v4 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
