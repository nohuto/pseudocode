/*
 * XREFs of GetUniqueIdFromCSInterface @ 0x1C000FB44
 * Callers:
 *     GetMediaSerialNumber @ 0x1C000FA80 (GetMediaSerialNumber.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1C00057B0 (WPP_RECORDER_SF__HEX_.c)
 *     USBD_UrbFree @ 0x1C0006680 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C00066E0 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0006CF0 (USBD_UrbAllocate.c)
 *     memmove @ 0x1C0008700 (memmove.c)
 *     memset @ 0x1C0008A40 (memset.c)
 */

__int64 __fastcall GetUniqueIdFromCSInterface(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v6; // r14d
  PVOID PoolWithTag; // rax
  int v8; // edx
  void *v9; // r15
  NTSTATUS v10; // eax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // edi
  int v15; // eax
  int v16; // edx
  unsigned int TransferBufferLength; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 result; // rax
  int v22; // [rsp+20h] [rbp-20h]
  __int64 v23; // [rsp+28h] [rbp-18h]
  _DWORD *v24; // [rsp+30h] [rbp-10h] BYREF
  __int16 v25; // [rsp+38h] [rbp-8h]
  PURB Urb; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 0x100uLL, 0x43627355u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x100uLL);
    v10 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
    v14 = v10;
    if ( v10 < 0 )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v11,
        8,
        12,
        (__int64)&WPP_5464c7ef283f4e46f5c13f3c757fbabc_Traceguids,
        v10);
    }
    else
    {
      Urb->UrbHeader.Length = 136;
      Urb->UrbHeader.Function = 27;
      Urb->UrbPipeRequest.Reserved = 1;
      Urb->UrbControlTransfer.TransferBufferLength = 256;
      Urb->UrbSelectInterface.Interface.InterfaceHandle = v9;
      Urb->UrbControlTransfer.SetupPacket[1] = 0x80;
      Urb->UrbControlFeatureRequest.FeatureSelector = 0;
      Urb->UrbControlDescriptorRequest.LanguageId = *(_WORD *)(a1 + 596) | (*(_WORD *)(a1 + 600) << 8);
      v15 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v12, v13, v22, 1);
      v14 = v15;
      if ( v15 < 0 )
      {
        LODWORD(v23) = v15;
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v16,
          8,
          11,
          (__int64)&WPP_5464c7ef283f4e46f5c13f3c757fbabc_Traceguids,
          v23);
      }
      else
      {
        TransferBufferLength = Urb->UrbControlTransfer.TransferBufferLength;
        if ( TransferBufferLength > 0x100 )
          TransferBufferLength = 256;
        if ( TransferBufferLength > a3 )
          TransferBufferLength = a3;
        v6 = TransferBufferLength;
        memmove(a2 + 4, v9, TransferBufferLength);
        v18 = *(_QWORD *)(a1 + 1368);
        v24 = a2 + 4;
        v25 = v6;
        WPP_RECORDER_SF__HEX_(v18, v19, v20, 0xAu, (__int64)&WPP_5464c7ef283f4e46f5c13f3c757fbabc_Traceguids, &v24);
      }
      USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
    }
    ExFreePoolWithTag(v9, 0x43627355u);
  }
  else
  {
    v14 = -1073741670;
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v8,
      8,
      13,
      (__int64)&WPP_5464c7ef283f4e46f5c13f3c757fbabc_Traceguids,
      -1073741670);
  }
  a2[1] = v14;
  result = v14;
  *a2 = v6;
  return result;
}
