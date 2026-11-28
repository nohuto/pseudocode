/*
 * XREFs of ?_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ @ 0x18049D44C
 * Callers:
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18021E720 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 *     ?_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D5E0 (-_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@.c)
 *     ?_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D744 (-_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18049D378 (-_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

bool __fastcall CFSPropertyStoreFactory::_IsFilePlaceholder(CFSPropertyStoreFactory *this)
{
  int v2; // eax
  struct IShellFolder2 *v4; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v5; // [rsp+30h] [rbp-268h] BYREF

  if ( !*((_DWORD *)this + 10)
    && (*(int (__fastcall **)(_QWORD, GUID *, struct IShellFolder2 **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v4) >= 0 )
  {
    if ( (int)CFSPropertyStoreFactory::_GetWin32FindData(this, v4, &v5) >= 0 )
    {
      if ( (v5.dwFileAttributes & 0x400) == 0 || (v2 = 1, v5.dwReserved0 != -2147483627) )
        v2 = 2;
      *((_DWORD *)this + 10) = v2;
    }
    ((void (__fastcall *)(struct IShellFolder2 *))v4->lpVtbl->Release)(v4);
  }
  return *((_DWORD *)this + 10) == 1;
}
