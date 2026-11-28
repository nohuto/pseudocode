/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18007AAC8
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180041BD4 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004AAA4 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180083730 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z @ 0x18009CBF4 (-GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800AF6A4 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z @ 0x1801A5D6C (-_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z.c)
 *     ?_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z @ 0x1801A6844 (-_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z.c)
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x1801A6958 (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x1801A6B30 (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z @ 0x1801A6D20 (-_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1802B8130 (-_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x18031EE1C (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180320CC0 (-_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803352F0 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E04A4 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x180437950 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043842C (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180447FD0 (-_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4, void **a5)
{
  int v7; // ebx
  int v8; // esi
  LSTATUS ValueW; // eax
  void *pvData; // rax
  LSTATUS v12; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  phkResult = a1;
  if ( a2 && *a2 )
  {
    v8 = 1;
    v12 = RegOpenKeyExW(a1, a2, 0, 1u, &phkResult);
    a1 = phkResult;
    v7 = v12;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  if ( v7 )
    goto LABEL_9;
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  v7 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v7 )
      {
        if ( RegGetValueW(phkResult, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          v7 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v7 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      v7 = 14;
    }
  }
  if ( v8 )
    RegCloseKey(phkResult);
  if ( v7 )
  {
LABEL_9:
    *a5 = 0LL;
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
  }
  return (unsigned int)v7;
}
