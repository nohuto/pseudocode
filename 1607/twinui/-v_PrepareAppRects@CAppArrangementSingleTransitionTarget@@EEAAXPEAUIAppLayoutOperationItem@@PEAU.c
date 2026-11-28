/*
 * XREFs of ?v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F460
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F790 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 * Callees:
 *     ?v_PrepareAppRects@CAppTransitionTargetBase@@MEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001DDA0 (-v_PrepareAppRects@CAppTransitionTargetBase@@MEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryApp.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MatchRectPillarBoxState@@YAXPEBUtagRECT@@00PEAU1@1@Z @ 0x1802B8F14 (-MatchRectPillarBoxState@@YAXPEBUtagRECT@@00PEAU1@1@Z.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::v_PrepareAppRects(
        CAppArrangementSingleTransitionTarget *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  __int64 v7; // rax
  struct tagRECT *v8; // rdi
  unsigned __int8 (__fastcall *v9)(CAppArrangementSingleTransitionTarget *); // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+28h] BYREF

  CAppTransitionTargetBase::v_PrepareAppRects(this, a2, a3, a4);
  v7 = *(_QWORD *)a2;
  v12 = 0LL;
  if ( !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(v7 + 80))(a2) )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v12);
    if ( (*(int (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &v12) >= 0 )
    {
      if ( IsIconic(*((HWND *)this + 6))
        && (int)DwmpQueryWindowThumbnailSourceSize(*((_QWORD *)this + 6), 0LL, v10) >= 0 )
      {
        v8 = (struct tagRECT *)((char *)this + 196);
        v10[1] = 0LL;
        v11.left = 0;
        v11.top = 0;
        *(_QWORD *)&v11.right = v10[0];
        *(struct tagRECT *)((char *)this + 196) = v11;
      }
      else
      {
        v8 = (struct tagRECT *)((char *)this + 196);
        GetWindowRect(*((HWND *)this + 6), (LPRECT)((char *)this + 196));
      }
      v9 = *(unsigned __int8 (__fastcall **)(CAppArrangementSingleTransitionTarget *))(*(_QWORD *)this + 72LL);
      *(struct tagRECT *)((char *)this + 164) = *v8;
      if ( v9(this) && a3 )
      {
        v11 = *v8;
        MatchRectPillarBoxState(
          &v11,
          (const struct tagRECT *)((char *)this + 228),
          (const struct tagRECT *)((char *)this + 244),
          (struct tagRECT *)((char *)this + 164),
          v8);
      }
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v12);
}
