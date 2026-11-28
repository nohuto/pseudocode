/*
 * XREFs of ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001DB90
 * Callers:
 *     ?_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z @ 0x18001ECBC (-_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     CAppTransitionTarget_CreateInstance @ 0x18001D7D8 (CAppTransitionTarget_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18001F174 (-InternalRelease@-$ComPtr@UITaggableTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F790 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 *     s_GetTargetTypeForOperationItem @ 0x18001FB18 (s_GetTargetTypeForOperationItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionTargetManager::PrepareTaggingInfoForApp(
        CAppTransitionTargetManager *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  int TargetTypeForOperationItem; // edi
  int v9; // eax
  int v10; // edi
  __int64 (__fastcall *v11)(CAppArrangementSingleTransitionTarget *__hidden, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *); // rax
  int v12; // eax
  void *v13; // r8
  IUnknown_vtbl *v14; // rbx
  __int64 v15; // rdx
  IUnknown_vtbl **v16; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+20h] [rbp-38h]
  _QWORD v22[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown punk; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 96) )
  {
    TargetTypeForOperationItem = s_GetTargetTypeForOperationItem(*((unsigned int *)this + 21));
    if ( TargetTypeForOperationItem == -1 )
      return 0LL;
    punk.__vftable = 0LL;
    Microsoft::WRL::ComPtr<ITaggableTarget>::InternalRelease(&punk);
    v9 = CAppTransitionTarget_CreateInstance(
           *((IUnknown **)this + 2),
           TargetTypeForOperationItem,
           (__int64)this + 64,
           *((_DWORD *)this + 25),
           v20,
           &punk);
    v10 = v9;
    if ( v9 < 0 )
    {
      v18 = (unsigned int)v9;
      v19 = 62LL;
    }
    else
    {
      v11 = (__int64 (__fastcall *)(CAppArrangementSingleTransitionTarget *__hidden, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))*((_QWORD *)punk.QueryInterface + 3);
      if ( v11 == CAppArrangementSingleTransitionTarget::PrepareTaggingInfoForApp )
        v12 = CAppArrangementSingleTransitionTarget::PrepareTaggingInfoForApp(
                (CAppArrangementSingleTransitionTarget *)punk.__vftable,
                a2,
                a3,
                a4);
      else
        v12 = v11((CAppArrangementSingleTransitionTarget *)punk.__vftable, a2, a3, a4);
      v10 = v12;
      if ( v12 < 0 )
      {
        v19 = 64LL;
      }
      else
      {
        v14 = punk.__vftable;
        v22[0] = punk.__vftable;
        if ( punk.__vftable )
          (*((void (__fastcall **)(IUnknown_vtbl *))punk.QueryInterface + 1))(punk.__vftable);
        v15 = *((_QWORD *)this + 5);
        v10 = 0;
        if ( v15 != *((_QWORD *)this + 7)
          || (v10 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                      (__int64)this + 32,
                      v15 + 1,
                      v13),
              v10 >= 0) )
        {
          v16 = (IUnknown_vtbl **)(*((_QWORD *)this + 4) + 8 * (*((_QWORD *)this + 5))++);
          if ( v16 )
          {
            *v16 = 0LL;
            if ( v16 != v22 )
            {
              v22[0] = 0LL;
              *v16 = v14;
            }
          }
        }
        Microsoft::WRL::ComPtr<ITaggableTarget>::InternalRelease(v22);
        if ( v10 >= 0 )
        {
          Microsoft::WRL::ComPtr<ITaggableTarget>::InternalRelease(&punk);
          return 0LL;
        }
        v19 = 66LL;
      }
      v18 = (unsigned int)v10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)v18,
      v21);
    Microsoft::WRL::ComPtr<ITaggableTarget>::InternalRelease(&punk);
    return (unsigned int)v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)0x80004005LL,
      v20);
    return 2147500037LL;
  }
}
