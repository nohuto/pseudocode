/*
 * XREFs of ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802E71B0
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802EA4D4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 */

__int64 __fastcall CBitBucket::CallBack(
        CBitBucket *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        struct DFMICS *a7)
{
  unsigned int v7; // r10d

  v7 = 0;
  switch ( a5 )
  {
    case 1u:
      CDefFolderMenu_MergeMenu(g_hinst, 226, 0, (__int64)a7);
      return 1;
    case 5u:
    case 9u:
    case 0xBu:
      return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_180685900);
    case 0xCu:
      if ( a6 == 139 || a6 == 4294967291 || a6 == 0xFFFFFFFF )
      {
        if ( !a4 )
          return v7;
        return (unsigned int)CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, a6, a7);
      }
      return 1;
    case 0xDu:
      return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_180685900);
    case 0xEu:
      *(_QWORD *)&a7->cbSize = 4294967291LL;
      return v7;
  }
  if ( a5 > 0xE && a5 <= 0x10 )
    return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_180685900);
  return (unsigned int)-2147467263;
}
