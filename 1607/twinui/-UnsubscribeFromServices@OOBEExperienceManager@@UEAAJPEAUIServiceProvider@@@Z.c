/*
 * XREFs of ?UnsubscribeFromServices@OOBEExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180451DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@OOBEExperienceManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x180451F98 (-_GetLayoutManager@OOBEExperienceManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::UnsubscribeFromServices(
        OOBEExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  int LayoutManager; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveLayout *v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 13);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, *((_QWORD *)this + 15));
  if ( *((_DWORD *)this + 34) )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    LayoutManager = OOBEExperienceManager::_GetLayoutManager((OOBEExperienceManager *)((char *)this - 32), &v9);
    v5 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v6 = 102LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)LayoutManager);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      return v5;
    }
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v9 + 48LL))(
                      v9,
                      *((unsigned int *)this + 34));
    v5 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v6 = 103LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}
