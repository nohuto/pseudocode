/*
 * XREFs of GetDeviceDescriptor @ 0x1C00244C4
 * Callers:
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0007090 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C00070F0 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0007780 (USBD_UrbAllocate.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0007838 (WPP_RECORDER_SF_qDD.c)
 *     RecordStartFailData @ 0x1C0011134 (RecordStartFailData.c)
 */

__int64 __fastcall GetDeviceDescriptor(__int64 a1)
{
  void *v1; // rdi
  NTSTATUS v3; // eax
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // esi
  int v8; // eax
  int v9; // edx
  int v11; // [rsp+20h] [rbp-20h]
  void *Src; // [rsp+28h] [rbp-18h]
  NTSTATUS Srca; // [rsp+28h] [rbp-18h]
  size_t Size; // [rsp+30h] [rbp-10h]
  unsigned int Sizea; // [rsp+30h] [rbp-10h]
  int v16; // [rsp+38h] [rbp-8h]
  PURB Urb; // [rsp+60h] [rbp+20h] BYREF

  v1 = (void *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  v3 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
  v7 = v3;
  if ( v3 < 0 )
  {
    Srca = v3;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v4,
      8,
      31,
      (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
      Srca);
  }
  else
  {
    Urb->UrbHeader.Function = 11;
    Urb->UrbHeader.Length = 136;
    Urb->UrbControlTransfer.TransferBufferLength = 18;
    Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
    Urb->UrbSelectInterface.Interface.InterfaceHandle = v1;
    Urb->UrbControlTransfer.SetupPacket[3] = 1;
    Urb->UrbControlTransfer.SetupPacket[2] = 0;
    Urb->UrbControlDescriptorRequest.LanguageId = 0;
    Urb->UrbControlTransfer.UrbLink = 0LL;
    v8 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v5, v6, v11, 1);
    v7 = v8;
    if ( v8 < 0 )
    {
      LODWORD(Src) = v8;
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v9,
        8,
        33,
        (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
        Src);
      LODWORD(Size) = 0;
      RecordStartFailData(a1, v7, Urb->UrbHeader.Status, -1610612734, 1195656262, 0LL, Size);
    }
    else
    {
      v16 = 18;
      Sizea = Urb->UrbControlTransfer.TransferBufferLength;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0x20u,
        (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
        v1,
        Sizea,
        v16);
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  }
  return v7;
}
