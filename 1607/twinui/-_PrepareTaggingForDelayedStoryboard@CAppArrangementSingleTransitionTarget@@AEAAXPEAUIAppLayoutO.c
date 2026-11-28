/*
 * XREFs of ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x18001F2B4
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F790 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 * Callees:
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x18001E0E0 (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x18001FA60 (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     ?GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057EC0 (-GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?GetPresentedNew@CAppLayoutOperationItem@@UEAAHXZ @ 0x1801A53E0 (-GetPresentedNew@CAppLayoutOperationItem@@UEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     s_GetAlignedRectsForApp @ 0x1802B93A4 (s_GetAlignedRectsForApp.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::_PrepareTaggingForDelayedStoryboard(
        HWND *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3)
{
  __int64 (__fastcall *v5)(CAppLayoutOperationItem *__hidden, const struct _GUID *, void **); // rax
  int View; // eax
  bool v7; // dl
  __int128 *v8; // rbp
  int v9; // esi
  __int128 v10; // xmm0
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  __int64 (__fastcall *v14)(CAppLayoutOperationItem *__hidden); // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int128 v19; // xmm0
  int v20; // eax
  char v21; // al
  void *v22; // [rsp+60h] [rbp+18h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
  v5 = *(__int64 (__fastcall **)(CAppLayoutOperationItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
  if ( v5 == CAppLayoutOperationItem::GetView )
    View = CAppLayoutOperationItem::GetView(a2, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, &v22);
  else
    View = v5(a2, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, &v22);
  if ( View >= 0 )
  {
    v7 = (!(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
       || CAppArrangementSingleTransitionTarget::_IsDragVisual((CAppArrangementSingleTransitionTarget *)this))
      && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2);
    v8 = (__int128 *)((char *)this + 180);
    v9 = 159744000;
    v10 = *(_OWORD *)((char *)this + 180);
    *((_OWORD *)this + 7) = v10;
    *((_OWORD *)this + 6) = v10;
    v11 = *((_DWORD *)this + 24);
    v12 = -*((_DWORD *)this + 25);
    *((_DWORD *)this + 27) -= *((_DWORD *)this + 25);
    v13 = -v11;
    *((_DWORD *)this + 24) += v13;
    *((_DWORD *)this + 26) += v13;
    *((_DWORD *)this + 25) += v12;
    if ( v7 )
    {
      v19 = *v8;
      v20 = *((_DWORD *)this + 38);
      *((_OWORD *)this + 5) = *v8;
      *((_OWORD *)this + 4) = v19;
      if ( (v20 & 0x1A) != 0 )
      {
        *((_DWORD *)this + 8) = 3;
      }
      else if ( (v20 & 1) != 0 )
      {
        *((_DWORD *)this + 8) = 6;
      }
      else
      {
        *((_DWORD *)this + 8) = (v20 & 0x20) != 0 ? 83 : 21;
      }
    }
    else if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2) )
    {
      v14 = *(__int64 (__fastcall **)(CAppLayoutOperationItem *__hidden))(*(_QWORD *)a2 + 88LL);
      if ( v14 == CAppLayoutOperationItem::GetPresentedNew
         ? CAppLayoutOperationItem::GetPresentedNew(a2)
         : (unsigned int)v14(a2) )
      {
        s_GetAlignedRectsForApp((_DWORD)this + 164, (_DWORD)this + 180, (_DWORD)this + 64, (_DWORD)this + 80, 0LL, 0LL);
        if ( (unsigned __int8)Geometry::operator==((char *)this + 164, (char *)this + 180)
          || (*((unsigned __int8 (__fastcall **)(HWND *, struct IAppLayoutOperationItem *))*this + 10))(this, a2) )
        {
          v21 = Geometry::operator==((char *)this + 164, (char *)this + 180);
          *((_DWORD *)this + 8) = 28;
          v17 = 161841152LL;
          if ( v21 )
            v9 = 161841152;
        }
        else
        {
          v9 = 696614912;
          *((_DWORD *)this + 8) = 23;
        }
        goto LABEL_13;
      }
    }
    v16 = *((_DWORD *)this + 16);
    v17 = (unsigned int)-*((_DWORD *)this + 17);
    *((_DWORD *)this + 19) -= *((_DWORD *)this + 17);
    v18 = -v16;
    *((_DWORD *)this + 16) += v18;
    *((_DWORD *)this + 18) += v18;
    *((_DWORD *)this + 17) += v17;
LABEL_13:
    *((_DWORD *)this + 9) = CAppTransitionTargetBase::_GetDwmTargetFlag((CAppTransitionTargetBase *)v17, this[6], 0, v9);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
}
