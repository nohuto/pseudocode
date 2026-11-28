/*
 * XREFs of ?_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D114
 * Callers:
 *     ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z @ 0x18015D060 (-CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateComponent@CImmersiveShellCreationBehavior@@AEAAJPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D634 (-_CreateComponent@CImmersiveShellCreationBehavior@@AEAAJPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveComponentCreator@@@WRL@Microsoft@@IEAAKXZ @ 0x18015C8E8 (-InternalRelease@-$ComPtr@UIImmersiveComponentCreator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureComponentCreators@CImmersiveShellCreationBehavior@@AEAAJXZ @ 0x18015D528 (-_EnsureComponentCreators@CImmersiveShellCreationBehavior@@AEAAJXZ.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18015D860 (-CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::_CreateComponentWithSxs(
        void ***this,
        __int64 a2,
        const struct IMMERSIVE_SHELL_COMPONENT *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // r14
  int v9; // eax
  unsigned int v10; // edi
  void **v11; // rbx
  const struct _GUID *v12; // rdx
  __int64 (__fastcall *v13)(ImmersiveShellComponentCreator *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int Component; // eax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a5;
  *a5 = 0LL;
  v9 = CImmersiveShellCreationBehavior::_EnsureComponentCreators((CImmersiveShellCreationBehavior *)this);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EE,
      (__int64)"shell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  else
  {
    if ( (*((_BYTE *)a3 + 8) & 4) != 0 )
    {
      v11 = this[8];
    }
    else if ( (*((_BYTE *)a3 + 8) & 2) != 0 )
    {
      v11 = this[9];
    }
    else if ( (*((_BYTE *)a3 + 8) & 8) != 0 )
    {
      v11 = this[10];
    }
    else
    {
      v11 = this[11];
    }
    a5 = v11;
    if ( v11 )
      (*((void (__fastcall **)(void **))*v11 + 1))(v11);
    v12 = *(const struct _GUID **)a3;
    v13 = (__int64 (__fastcall *)(ImmersiveShellComponentCreator *__hidden, const struct _GUID *, const struct _GUID *, void **))*((_QWORD *)*v11 + 3);
    if ( v13 == ImmersiveShellComponentCreator::CreateComponent )
      Component = ImmersiveShellComponentCreator::CreateComponent((ImmersiveShellComponentCreator *)v11, v12, a4, v5);
    else
      Component = v13((ImmersiveShellComponentCreator *)v11, v12, a4, v5);
    v15 = Component;
    if ( Component < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F1,
        (__int64)"shell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
        (const char *)(unsigned int)Component);
    else
      v15 = 0;
    Microsoft::WRL::ComPtr<IImmersiveComponentCreator>::InternalRelease((__int64 *)&a5);
    return v15;
  }
}
