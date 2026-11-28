/*
 * XREFs of ?QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180020D7C
 * Callers:
 *     ?EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180020F30 (-EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057328 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ConsolidateBuffers@CAppLayoutOperation@@IEAAJPEAUIAppLayoutItem@@@Z @ 0x1805AE638 (-_ConsolidateBuffers@CAppLayoutOperation@@IEAAJPEAUIAppLayoutItem@@@Z.c)
 */

__int64 __fastcall AppSwitchOperation::QueryEvictApp(__int64 a1, __int64 a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  struct IAppLayoutItem *v16; // [rsp+68h] [rbp+20h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 48) + 136LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         0LL,
         &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 333LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)v6,
      v13);
    return v7;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 232LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 336LL;
    goto LABEL_7;
  }
  CAppLayoutOperation::_AddAnimationData(a1 + 16, a2, (8 * (a3 & 1)) | 2u);
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 4LL) <= 1 )
    return 0LL;
  v16 = 0LL;
  v11 = *(_QWORD *)(a1 + 48);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IAppLayoutItem **))(*(_QWORD *)v11 + 88LL))(
          v11,
          v15,
          &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
          &v16);
  v7 = v12;
  if ( v12 >= 0 )
  {
    v12 = CAppLayoutOperation::_ConsolidateBuffers((CAppLayoutOperation *)(a1 + 16), v16);
    v7 = v12;
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      return 0LL;
    }
    v10 = 344LL;
  }
  else
  {
    v10 = 343LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
    (const char *)(unsigned int)v12,
    v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return v7;
}
