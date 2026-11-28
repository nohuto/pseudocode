/*
 * XREFs of ?CreateSplashScreenEvents@ComponentUIHostedActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804706B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::CreateSplashScreenEvents(
        ComponentUIHostedActivationManager *this,
        const struct _GUID *a2,
        void **a3)
{
  LPVOID *ppv; // rbx
  __int64 v4; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v8; // edi
  __int64 v9; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  ppv = (LPVOID *)((char *)this + 336);
  v4 = *((_QWORD *)this + 42);
  if ( v4 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Instance = CoCreateInstance(&CLSID_SplashScreenEvents, 0LL, 1u, &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a, ppv);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 568LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)Instance);
    return v8;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 32LL))(*ppv);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 569LL;
    goto LABEL_5;
  }
  v11 = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))*ppv)(*ppv, a2, a3);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23A,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
