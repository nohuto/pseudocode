/*
 * XREFs of TryGetConfigDescriptor @ 0x1C001D840
 * Callers:
 *     GetConfigDescriptor @ 0x1C001E8EC (GetConfigDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1C00057B0 (WPP_RECORDER_SF__HEX_.c)
 *     USBD_UrbFree @ 0x1C0006680 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C00066E0 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0006CF0 (USBD_UrbAllocate.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C0006E80 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C000E600 (WPP_RECORDER_SF_Dd_ea_1C000E600.c)
 */

__int64 __fastcall TryGetConfigDescriptor(__int64 a1, unsigned __int8 a2, _BYTE *a3, int *a4, unsigned int *a5)
{
  void *v6; // rcx
  unsigned __int16 v10; // r15
  unsigned __int16 *v11; // rsi
  unsigned int *v12; // rax
  USBD_HANDLE v13; // rcx
  NTSTATUS v14; // eax
  unsigned int v15; // edi
  int v16; // r9d
  unsigned __int16 *PoolWithTag; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // r14d
  PVOID v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int8 v25; // cl
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v33; // [rsp+20h] [rbp-30h]
  int v34; // [rsp+20h] [rbp-30h]
  __int64 v35; // [rsp+28h] [rbp-28h]
  __int64 v36; // [rsp+40h] [rbp-10h] BYREF
  __int16 v37; // [rsp+48h] [rbp-8h]
  PURB Urb; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int8 v39; // [rsp+98h] [rbp+48h]
  __int64 v40; // [rsp+A0h] [rbp+50h] BYREF

  v39 = a2;
  v6 = *(void **)(a1 + 48);
  Urb = 0LL;
  v40 = 0LL;
  v10 = 2;
  v11 = 0LL;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v12 = a5;
  v13 = *(USBD_HANDLE *)(a1 + 1344);
  *a3 = 0;
  *a4 = 0;
  *v12 = 0;
  v14 = USBD_UrbAllocate(v13, &Urb);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 19;
    LODWORD(v35) = v14;
LABEL_28:
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), 2, 8, v16, (__int64)&WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids, v35);
    goto LABEL_29;
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                      SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                                      9uLL,
                                      0x43627355u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v15 = -1073741670;
    v16 = 20;
    goto LABEL_27;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  *((_BYTE *)PoolWithTag + 8) = 0;
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = 9;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = PoolWithTag;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = a2;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v20 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v18, v19, v33, 1);
  v15 = v20;
  if ( v20 < 0 )
  {
    v16 = 21;
    LODWORD(v35) = v20;
    goto LABEL_28;
  }
  v21 = v11[1];
  if ( v21 < 9 || Urb->UrbControlTransfer.TransferBufferLength < 9 )
  {
    v15 = -1073741668;
    v16 = 22;
    goto LABEL_27;
  }
  v22 = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), v11[1], 0x43627355u);
  *(_QWORD *)(a1 + 48) = v22;
  if ( v22 )
    memset(v22, 0, v21);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v15 = -1073741670;
    v16 = 23;
LABEL_27:
    LODWORD(v35) = v15;
    goto LABEL_28;
  }
  *a5 = v21;
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = v21;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = *(void **)(a1 + 48);
  v25 = v39;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = v25;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v26 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v23, v24, v34, 1);
  v15 = v26;
  if ( v26 < 0 )
  {
    LODWORD(v35) = v26;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), 2, 8, 24, (__int64)&WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids, v35);
    *a4 = Urb->UrbHeader.Status;
    goto LABEL_29;
  }
  if ( Urb->UrbControlTransfer.TransferBufferLength < v21 )
  {
    v15 = -1073741668;
    v16 = 25;
    goto LABEL_27;
  }
  v27 = *(_DWORD *)(a1 + 1224);
  if ( (v27 & 4) != 0 )
  {
    v10 = 3;
  }
  else if ( (v27 & 8) != 0 )
  {
    v10 = 1;
  }
  v28 = USBD_ValidateConfigurationDescriptorInternal(*(unsigned __int16 **)(a1 + 48), v21, v10, &v40);
  *a4 = v28;
  if ( v28 >= 0 )
  {
    v31 = *(_QWORD *)(a1 + 1368);
    v36 = *(_QWORD *)(a1 + 48);
    v37 = *(_WORD *)(v36 + 2);
    WPP_RECORDER_SF__HEX_(v31, v29, v30, 0x1Bu, (__int64)&WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids, &v36);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
  }
  else
  {
    LODWORD(v35) = v28;
    WPP_RECORDER_SF_Dd(
      *(_QWORD *)(a1 + 1368),
      v29,
      8u,
      0x1Au,
      (__int64)&WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids,
      v35,
      v40 - *(_DWORD *)(a1 + 48));
    v15 = -1073741668;
    *a3 = 1;
  }
LABEL_29:
  if ( Urb )
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  if ( v11 )
    ExFreePoolWithTag(v11, 0x43627355u);
  return v15;
}
