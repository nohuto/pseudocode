/*
 * XREFs of SHChangeNotifyDeregister @ 0x1800247B0
 * Callers:
 *     ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180021E60 (-Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180024554 (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800245CC (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x180032874 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x18008FD70 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800FCE50 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7FE0 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z @ 0x1802BD250 (-_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802BE508 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180338DC0 (-v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x18034B860 (-DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1803AAC58 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F7D50 (-v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x18001DD54 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800517A4 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x180051894 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180051BD8 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x1800B44C8 (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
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
