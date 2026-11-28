/*
 * XREFs of GetMsOsFeatureDescriptor @ 0x1C00230C0
 * Callers:
 *     GetMsExtendedConfigDescriptor @ 0x1C0023BE0 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0023D6C (GetMsOs20DescriptorSet.c)
 *     InstallExtPropDesc @ 0x1C0025130 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0006430 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0006490 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0006B00 (USBD_UrbAllocate.c)
 *     memset @ 0x1C0008B00 (memset.c)
 */

__int64 __fastcall GetMsOsFeatureDescriptor(
        __int64 a1,
        char a2,
        unsigned __int8 a3,
        unsigned __int16 a4,
        _SECTION_OBJECT_POINTERS *a5,
        unsigned int a6,
        _FILE_OBJECT *Urb)
{
  _FILE_OBJECT *v7; // rdi
  NTSTATUS v12; // eax
  int v13; // edx
  unsigned __int32 v14; // esi
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  struct _URB *v18; // rdx
  int v20; // [rsp+20h] [rbp-28h]
  NTSTATUS v21; // [rsp+28h] [rbp-20h]

  v7 = Urb;
  if ( Urb )
    *(_DWORD *)&Urb->Type = 0;
  v12 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1352), (PURB *)&Urb);
  v14 = v12;
  if ( v12 < 0 )
  {
    v21 = v12;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v13,
      8,
      19,
      (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
      v21);
  }
  else
  {
    memset(Urb, 0, 0x88uLL);
    Urb->Size = 42;
    Urb->Type = 136;
    HIDWORD(Urb->FsContext2) = a6;
    Urb->SectionObjectPointer = a5;
    Urb->Lock.Header.Type ^= (a2 ^ Urb->Lock.Header.Type) & 0x1F;
    Urb->Lock.Header.Size = a3;
    LOWORD(Urb->Lock.Header.SignalState) = a4;
    v17 = SubmitUrb(a1, Urb, v15, v16, v20, 1);
    v18 = (struct _URB *)Urb;
    v14 = v17;
    if ( v17 >= 0 && v7 )
      *(_DWORD *)&v7->Type = HIDWORD(Urb->FsContext2);
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1352), v18);
  }
  return v14;
}
