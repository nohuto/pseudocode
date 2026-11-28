/*
 * XREFs of TryGetConfigDescriptor @ 0x1C001D840
 * Callers:
 *     GetConfigDescriptor @ 0x1C001E42C (GetConfigDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1C0005670 (WPP_RECORDER_SF__HEX_.c)
 *     USBD_UrbFree @ 0x1C0006540 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0006680 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0006BB0 (USBD_UrbAllocate.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C0006D40 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     __security_check_cookie @ 0x1C0008490 (__security_check_cookie.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C000E5D0 (WPP_RECORDER_SF_Dd_ea_1C000E5D0.c)
 */

__int64 __fastcall TryGetConfigDescriptor(__int64 a1, unsigned __int8 a2, _BYTE *a3, int *a4, unsigned int *a5)
{
  void *v6; // rcx
  unsigned __int16 v8; // r12
  NTSTATUS v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // esi
  int v15; // eax
  unsigned int v16; // edi
  PVOID PoolWithTag; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  PURB v20; // rax
  unsigned __int8 v21; // cl
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v29; // r9d
  int v30; // [rsp+20h] [rbp-60h]
  int v31; // [rsp+20h] [rbp-60h]
  __int64 v32; // [rsp+28h] [rbp-58h]
  int v33; // [rsp+30h] [rbp-50h]
  PURB Urb; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int8 v35; // [rsp+48h] [rbp-38h]
  __int64 v36; // [rsp+50h] [rbp-30h] BYREF
  __int16 v37; // [rsp+58h] [rbp-28h]
  char v38; // [rsp+60h] [rbp-20h] BYREF
  __int64 v39; // [rsp+61h] [rbp-1Fh]

  v35 = a2;
  Urb = 0LL;
  v6 = *(void **)(a1 + 48);
  v36 = 0LL;
  v8 = 2;
  v38 = 0;
  v39 = 0LL;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v11 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
  v14 = v11;
  if ( v11 < 0 )
  {
    v29 = 18;
    LODWORD(v32) = v11;
LABEL_29:
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), 2, 8, v29, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids, v32);
    goto LABEL_17;
  }
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = 9;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = &v38;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = a2;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v15 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v12, v13, v30, 1);
  v14 = v15;
  if ( v15 < 0 )
  {
    v29 = 19;
    LODWORD(v32) = v15;
    goto LABEL_29;
  }
  v16 = *(unsigned __int16 *)((char *)&v39 + 1);
  if ( *(unsigned __int16 *)((char *)&v39 + 1) < 9u || Urb->UrbControlTransfer.TransferBufferLength < 9 )
  {
    v14 = -1073741668;
    v29 = 20;
    goto LABEL_28;
  }
  PoolWithTag = ExAllocatePoolWithTag(
                  SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                  *(unsigned __int16 *)((char *)&v39 + 1),
                  0x43627355u);
  *(_QWORD *)(a1 + 48) = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v16);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v14 = -1073741670;
    v29 = 21;
LABEL_28:
    LODWORD(v32) = v14;
    goto LABEL_29;
  }
  v20 = Urb;
  *a5 = v16;
  v20->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = v16;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = *(void **)(a1 + 48);
  v21 = v35;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = v21;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v22 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v18, v19, v31, 1);
  v14 = v22;
  if ( v22 < 0 )
  {
    LODWORD(v32) = v22;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), 2, 8, 22, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids, v32);
    *a4 = Urb->UrbHeader.Status;
    goto LABEL_17;
  }
  if ( Urb->UrbControlTransfer.TransferBufferLength < v16 )
  {
    v14 = -1073741668;
    v29 = 23;
    goto LABEL_28;
  }
  v23 = *(_DWORD *)(a1 + 1224);
  if ( (v23 & 4) != 0 )
  {
    v8 = 3;
  }
  else if ( (v23 & 8) != 0 )
  {
    v8 = 1;
  }
  v24 = USBD_ValidateConfigurationDescriptorInternal(*(unsigned __int16 **)(a1 + 48), v16, v8, &v36);
  *a4 = v24;
  if ( v24 < 0 )
  {
    v33 = v36 - *(_DWORD *)(a1 + 48);
    LODWORD(v32) = v24;
    WPP_RECORDER_SF_Dd(
      *(_QWORD *)(a1 + 1368),
      v25,
      8u,
      0x18u,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
      v32,
      v33);
    v14 = -1073741668;
    *a3 = 1;
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 1368);
    v36 = *(_QWORD *)(a1 + 48);
    v37 = *(_WORD *)(v36 + 2);
    WPP_RECORDER_SF__HEX_(v27, v25, v26, 0x19u, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids, &v36);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
  }
LABEL_17:
  if ( Urb )
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  return v14;
}
