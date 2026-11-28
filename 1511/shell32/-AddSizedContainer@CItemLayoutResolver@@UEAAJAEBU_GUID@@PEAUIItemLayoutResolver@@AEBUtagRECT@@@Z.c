/*
 * XREFs of ?AddSizedContainer@CItemLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBUtagRECT@@@Z @ 0x1805C1220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     sub_1805C0E40 @ 0x1805C0E40 (sub_1805C0E40.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@V?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@PEAV345@@Z @ 0x1805C2F94 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@V-$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V-$CD.c)
 */

__int64 __fastcall CItemLayoutResolver::AddSizedContainer(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        struct IItemLayoutResolver *a3,
        const struct tagRECT *a4)
{
  __int64 v5; // rdi
  int v8; // eax
  int updated; // ebx
  __int64 v10; // rdx
  struct tagRECT v12; // [rsp+30h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IItemLayoutResolver *v15; // [rsp+70h] [rbp+20h] BYREF

  v5 = *((_QWORD *)this + 6);
  v12 = *a4;
  v8 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, struct tagRECT *, _QWORD))(*(_QWORD *)v5 + 152LL))(
         v5,
         a2,
         &v12,
         0LL);
  updated = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)&v12.left = this;
    *(_QWORD *)&v12.right = a2;
    v13 = 1;
    v15 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    updated = CSimpleHashTable<_GUID,Microsoft::WRL::ComPtr<IItemLayoutResolver>,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (char *)this + 136,
                v10,
                a2,
                &v15);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    if ( updated >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x126,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
        (const char *)(unsigned int)updated);
      v13 = 0;
      sub_1805C0E40(&v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11F,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v8);
  }
  return (unsigned int)updated;
}
