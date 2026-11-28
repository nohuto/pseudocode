/*
 * XREFs of ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801033B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x1800C5870 (-Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::SubscribeToServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  char *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  struct IUnknown *v7; // rdx
  CRudeWindowManager *v8; // rcx
  unsigned int *v9; // r8
  __int64 (__fastcall *v10)(CRudeWindowManager *, struct IUnknown *, unsigned int *); // rax
  int v11; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 96;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = (unsigned int)v5;
    v14 = 62LL;
  }
  else
  {
    if ( this == (COverrideScaling *)32 )
      v7 = 0LL;
    else
      v7 = (struct IUnknown *)((char *)this + 72);
    v8 = *(CRudeWindowManager **)v2;
    v9 = (unsigned int *)((char *)this + 104);
    v10 = *(__int64 (__fastcall **)(CRudeWindowManager *, struct IUnknown *, unsigned int *))(**(_QWORD **)v2 + 24LL);
    if ( v10 == CRudeWindowManager::Register )
      v11 = CRudeWindowManager::Register(v8, v7, v9);
    else
      v11 = v10(v8, v7, v9);
    v6 = v11;
    if ( v11 >= 0 )
      return 0LL;
    v13 = (unsigned int)v11;
    v14 = 63LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    (const char *)v13);
  return v6;
}
