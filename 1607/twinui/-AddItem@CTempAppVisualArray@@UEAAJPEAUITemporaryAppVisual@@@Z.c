/*
 * XREFs of ?AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z @ 0x180558CD0
 * Callers:
 *     ?AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z @ 0x180558EA0 (-AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180559290 (-GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTempAppVisualArray::AddItem(CTempAppVisualArray *this, struct IUnknown *a2)
{
  struct IUnknown *v3; // rbx
  int v4; // edi
  int v5; // eax
  void *v6; // r8
  __int64 v7; // rdx
  __int64 *v8; // rdx
  void *v9; // rcx
  void *v11; // r8
  __int64 v12; // rdx
  struct IUnknown **v13; // rdx
  struct IUnknown *v14; // [rsp+48h] [rbp+28h] BYREF
  void *v15; // [rsp+50h] [rbp+30h] BYREF
  struct IUnknown *v16; // [rsp+58h] [rbp+38h] BYREF

  v3 = a2;
  v4 = -2147024809;
  v5 = ((__int64 (__fastcall *)(struct IUnknown *))a2->__vftable[1].AddRef)(a2);
  if ( v5 <= 0 )
    return (unsigned int)v4;
  if ( v5 <= 2 )
    goto LABEL_9;
  if ( v5 != 3 )
  {
    switch ( v5 )
    {
      case 4:
        goto LABEL_9;
      case 5:
        goto LABEL_22;
      case 6:
LABEL_9:
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v14);
        v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))v3->__vftable[2].QueryInterface)(
               v3,
               &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
               &v14);
        if ( v4 >= 0 )
        {
          v15 = 0LL;
          v4 = -2147024809;
          if ( (int)CTempAppVisualArray::GetItemForObject(this, v14, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, &v15) < 0 )
          {
            v16 = v3;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
            v7 = *((_QWORD *)this + 3);
            v4 = 0;
            if ( v7 != *((_QWORD *)this + 5)
              || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                         (__int64)this + 16,
                         v7 + 1,
                         v6),
                  v4 >= 0) )
            {
              v8 = (__int64 *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
              if ( v8 )
              {
                *v8 = 0LL;
                if ( v8 != (__int64 *)&v16 )
                {
                  *v8 = (__int64)v3;
                  v3 = 0LL;
                }
              }
            }
            if ( v3 )
              ((void (__fastcall *)(struct IUnknown *))v3->Release)(v3);
          }
          v9 = v15;
          if ( v15 )
          {
            v15 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v14);
        return (unsigned int)v4;
    }
    if ( v5 != 7 )
    {
      if ( v5 != 8 )
        return (unsigned int)v4;
      goto LABEL_9;
    }
  }
LABEL_22:
  v14 = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
  v12 = *((_QWORD *)this + 3);
  v4 = 0;
  if ( v12 != *((_QWORD *)this + 5)
    || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
               (__int64)this + 16,
               v12 + 1,
               v11),
        v4 >= 0) )
  {
    v13 = (struct IUnknown **)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
    if ( v13 )
    {
      *v13 = 0LL;
      if ( v13 != &v14 )
      {
        *v13 = v3;
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
    ((void (__fastcall *)(struct IUnknown *))v3->Release)(v3);
  return (unsigned int)v4;
}
