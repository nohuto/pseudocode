/*
 * XREFs of ?_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ @ 0x18014E420
 * Callers:
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014D514 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 *     ?_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014E04C (-_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18025A04C (-_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

bool __fastcall CFSPropertyStoreFactory::_IsFilePlaceholder(CFSPropertyStoreFactory *this)
{
  int v3; // eax
  struct IShellFolder2 *v4; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v5; // [rsp+30h] [rbp-268h] BYREF

  if ( !*((_DWORD *)this + 10)
    && (*(int (__fastcall **)(_QWORD, GUID *, struct IShellFolder2 **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v4) >= 0 )
  {
    if ( CFSPropertyStoreFactory::_GetWin32FindData(this, v4, &v5) >= 0 )
    {
      if ( (v5.dwFileAttributes & 0x400) == 0 || (v3 = 1, v5.dwReserved0 != -2147483627) )
        v3 = 2;
      *((_DWORD *)this + 10) = v3;
    }
    ((void (__fastcall *)(struct IShellFolder2 *))v4->lpVtbl->Release)(v4);
  }
  return *((_DWORD *)this + 10) == 1;
}
