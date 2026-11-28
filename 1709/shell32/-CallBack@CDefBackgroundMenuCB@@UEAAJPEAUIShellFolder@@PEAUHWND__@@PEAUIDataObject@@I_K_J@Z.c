/*
 * XREFs of ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1801FD2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     CDefFolderMenu_MergeMenu @ 0x18007A6B0 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801BA684 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801FDBD4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1801FE3B8 (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefBackgroundMenuCB::CallBack(
        CDefBackgroundMenuCB *this,
        IUnknown *a2,
        struct IBindCtx *a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // ebx
  const ITEMIDLIST *v10; // rdx
  struct tagPOINT v13; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  if ( a5 == 2 )
  {
    if ( a6 )
      return 1;
    Stub_GetPosition(a4, (HWND)a3, &v13);
    return (unsigned int)SHPropertiesForUnk((HWND)a3, a2, a7, v13);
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
    v10 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
    if ( !v10 || (v13.x = 0, _GetAttributesFromFolderAndIDList(0LL, v10, a3, 64, (unsigned int *)&v13), v13.x) )
      CDefFolderMenu_MergeMenu(g_hinst, 0xDCu, 0, (__int64)a7);
  }
  return v8;
}
