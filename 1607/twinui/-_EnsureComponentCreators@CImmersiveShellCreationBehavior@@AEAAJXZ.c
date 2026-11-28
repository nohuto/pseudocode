/*
 * XREFs of ?_EnsureComponentCreators@CImmersiveShellCreationBehavior@@AEAAJXZ @ 0x18015D528
 * Callers:
 *     ?_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D114 (-_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@.c)
 *     ?CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18015D220 (-CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveComponentCreator@@@WRL@Microsoft@@IEAAKXZ @ 0x18015C8E8 (-InternalRelease@-$ComPtr@UIImmersiveComponentCreator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCoCreateInstanceImmersiveShellComponentCreator@@UIImmersiveComponentCreator@@@Details@WRL@Microsoft@@YAJPEAPEAUIImmersiveComponentCreator@@@Z @ 0x18015E520 (--$MakeAndInitialize@VCoCreateInstanceImmersiveShellComponentCreator@@UIImmersiveComponentCreato.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::_EnsureComponentCreators(CImmersiveShellCreationBehavior *this)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v5; // edi
  int InstanceImmersiveShellComponent; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    Microsoft::WRL::ComPtr<IImmersiveComponentCreator>::InternalRelease((__int64 *)this + 8);
    Instance = CoCreateInstance(
                 &GUID_65a04334_9dd4_4fa2_94db_a62922b8ba24,
                 0LL,
                 1u,
                 &GUID_329e4902_ae76_4a2c_a557_e9c4aa2ab9d8,
                 ppv);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v8 = 433LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
        (const char *)(unsigned int)Instance);
      return v5;
    }
  }
  if ( !*((_QWORD *)this + 10) )
  {
    Microsoft::WRL::ComPtr<IImmersiveComponentCreator>::InternalRelease((__int64 *)this + 10);
    Instance = CoCreateInstance(
                 &GUID_1e35b0d0_49f2_4acb_a9a5_4d2da8331b02,
                 0LL,
                 1u,
                 &GUID_329e4902_ae76_4a2c_a557_e9c4aa2ab9d8,
                 (LPVOID *)this + 10);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v8 = 437LL;
      goto LABEL_14;
    }
  }
  if ( !*((_QWORD *)this + 9) )
  {
    Microsoft::WRL::ComPtr<IImmersiveComponentCreator>::InternalRelease((__int64 *)this + 9);
    Instance = CoCreateInstance(
                 &GUID_d2d94e72_dcdd_420a_b779_197ef796cc85,
                 0LL,
                 1u,
                 &GUID_329e4902_ae76_4a2c_a557_e9c4aa2ab9d8,
                 (LPVOID *)this + 9);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v8 = 441LL;
      goto LABEL_14;
    }
  }
  if ( *((_QWORD *)this + 11) )
    return 0LL;
  Microsoft::WRL::ComPtr<IImmersiveComponentCreator>::InternalRelease((__int64 *)this + 11);
  InstanceImmersiveShellComponent = Microsoft::WRL::Details::MakeAndInitialize<CoCreateInstanceImmersiveShellComponentCreator,IImmersiveComponentCreator>((char *)this + 88);
  v7 = InstanceImmersiveShellComponent;
  if ( InstanceImmersiveShellComponent >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BD,
    (__int64)"shell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
    (const char *)(unsigned int)InstanceImmersiveShellComponent);
  return v7;
}
