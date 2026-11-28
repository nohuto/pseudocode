/*
 * XREFs of SHChangeNotifyDeregister @ 0x18006B9D0
 * Callers:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18006AEB4 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ?_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z @ 0x18006B48C (-_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z.c)
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3250 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1801207F0 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18012090C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180127190 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x180127B90 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x180153CB0 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180239060 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z @ 0x1802E9220 (-_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802EA700 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802F9340 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 *     ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180370540 (-v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x18037E5E0 (-DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18041CCA4 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18048BB10 (-v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18006BD28 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x18006BE94 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18006C2D8 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x18006C4FC (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x18006C720 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

BOOL __stdcall SHChangeNotifyDeregister(ULONG ulID)
{
  CChangeRouterProxy *v2; // rsi
  int v3; // ebx
  struct PROXYCLIENT *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(ulID, &Shell32_SHChangeNotify_Deregister_Client_Start, ulID);
  if ( (int)CChangeRouterProxy::GetProxy(0, &v5) < 0 )
    goto LABEL_12;
  v2 = v5;
  if ( (unsigned int)CClientArray::FindClient((struct PROXYCLIENT *)((char *)v5 + 8), ulID, &v5) == -1 )
  {
    v3 = 0;
  }
  else
  {
    if ( *(_DWORD *)v5 != 3 )
      CChangeRouterProxy::_SendDeregister(v2, v5);
    v3 = 1;
  }
  CChangeRouterProxy::Release(v2);
  if ( !v3 )
LABEL_12:
    v3 = CChangeRouterProxy::s_DeregisterRogue(ulID);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Deregister_Client_Stop);
  return v3;
}
