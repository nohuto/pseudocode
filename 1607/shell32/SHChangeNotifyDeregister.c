/*
 * XREFs of SHChangeNotifyDeregister @ 0x1800589C0
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18005799C (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180057AB8 (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180058170 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z @ 0x1800584E0 (-_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z.c)
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180065B30 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x180066C70 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1801019BC (--1CShellFolderSet@@EEAA@XZ.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x18013F2C4 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180279D5C (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z @ 0x180353F70 (-_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x180355280 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803CBA70 (-v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x1803DACA0 (-DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1803DDF80 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180438144 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180485050 (-v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x18001A0F0 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x180076B2C (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180100838 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x1801009C8 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180100F18 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

BOOL __stdcall SHChangeNotifyDeregister(ULONG ulID)
{
  CChangeRouterProxy *v2; // rsi
  int v3; // ebx
  __int64 v4; // rcx
  struct PROXYCLIENT *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(ulID, &Shell32_SHChangeNotify_Deregister_Client_Start, ulID);
  if ( (int)CChangeRouterProxy::GetProxy(0, &v6) < 0 )
    goto LABEL_12;
  v2 = v6;
  if ( (unsigned int)CClientArray::FindClient((struct PROXYCLIENT *)((char *)v6 + 8), ulID, &v6) == -1 )
  {
    v3 = 0;
  }
  else
  {
    if ( *(_DWORD *)v6 != 3 )
      CChangeRouterProxy::_SendDeregister(v2, v6);
    v3 = 1;
  }
  CChangeRouterProxy::Release(v2);
  if ( !v3 )
LABEL_12:
    v3 = CChangeRouterProxy::s_DeregisterRogue(ulID);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &Shell32_SHChangeNotify_Deregister_Client_Stop);
  return v3;
}
