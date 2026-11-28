/*
 * XREFs of ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180271760
 * Callers:
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x18027A5E0 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18007D648 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x180271428 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x18027191C (-_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180272794 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180274368 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180274944 (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180275780 (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802778F8 (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180437A48 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_DoDrop(CCDBurn *this, struct IDataObject *a2, unsigned int a3)
{
  int DriveIndexForVolumeName; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // ebx
  BOOL v10; // esi
  int iDrive; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids, a3);
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, &iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    v7 = CCDBurn::_EnsureUserIntentForDisc(*((_QWORD *)this + 88), (unsigned int)iDrive, (char *)this + 132, 0LL);
    if ( v7 == 2 )
    {
      v9 = 1;
      v8 = 0;
    }
    else
    {
      v8 = 1;
      if ( v7 != 3 )
      {
        DriveIndexForVolumeName = -2147467259;
        if ( v7 == 1 )
          return (unsigned int)-2147023673;
        return (unsigned int)DriveIndexForVolumeName;
      }
      v9 = 0;
    }
    v10 = CCDBurn::_HasFiles(*((LPCITEMIDLIST *)this + 82), v8) == 0;
    if ( v9 )
    {
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(
                                  this,
                                  *((const struct _ITEMIDLIST_ABSOLUTE **)this + 82),
                                  a2,
                                  a3);
    }
    else
    {
      DriveIndexForVolumeName = CCDBurn::_CreateStagingFolderIfNotExist((LPCITEMIDLIST *)this);
      if ( DriveIndexForVolumeName < 0 )
        return (unsigned int)DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_ReparsePidl(this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( DriveIndexForVolumeName < 0 )
        return (unsigned int)DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a2, a3);
      CoTaskMemFree(pv);
    }
    if ( DriveIndexForVolumeName >= 0 && v10 && !(unsigned int)CCDBurn::_IsBurningNow() )
    {
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids);
      DriveIndexForVolumeName = CCDBurn::_GetIDListForDriveIndex(iDrive, (LPITEMIDLIST *)&pv);
      if ( DriveIndexForVolumeName >= 0 )
      {
        OpenFolderIfNotAlreadyOpen(pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}
