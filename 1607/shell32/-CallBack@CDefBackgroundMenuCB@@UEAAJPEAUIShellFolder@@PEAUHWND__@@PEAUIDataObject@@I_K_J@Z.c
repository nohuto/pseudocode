/*
 * XREFs of ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180191440
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x18006F910 (CDefFolderMenu_MergeMenu.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180191594 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18027BD28 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802AFB9C (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefBackgroundMenuCB::CallBack(
        CDefBackgroundMenuCB *this,
        IUnknown *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *v11; // rdx
  struct tagPOINT v13; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  if ( a5 == 2 )
  {
    if ( a6 )
      return 1;
    Stub_GetPosition(a4, a3, &v13);
    return (unsigned int)SHPropertiesForUnk(a3, a2, a7, v13);
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 )
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           a6,
                           (__int64)a7,
                           (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
  if ( a5 <= 0xE )
    return (unsigned int)-2147467263;
  if ( a5 <= 0x10 )
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           a6,
                           (__int64)a7,
                           (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
  if ( a5 != 17 )
    return (unsigned int)-2147467263;
  if ( (a6 & 0x10002) == 0 )
  {
    v11 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
    if ( !v11 || (unsigned int)SHGetAttributesWithBindCtx(0LL, v11, 0LL, 64) )
      CDefFolderMenu_MergeMenu(g_hinst, 0xDCu, 0, (__int64)a7);
  }
  return v8;
}
