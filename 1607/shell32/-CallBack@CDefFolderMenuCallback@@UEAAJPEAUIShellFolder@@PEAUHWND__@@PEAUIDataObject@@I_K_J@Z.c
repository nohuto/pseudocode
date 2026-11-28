/*
 * XREFs of ?CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1800100A0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenuCallback::CallBack(
        CDefFolderMenuCallback *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5)
{
  unsigned int v5; // ecx

  v5 = 1;
  if ( a5 == 1 )
  {
    return 0;
  }
  else if ( a5 != 2 && a5 != 5 && a5 != 11 && (a5 <= 0xE || a5 > 0x10) )
  {
    return (unsigned int)-2147467263;
  }
  return v5;
}
