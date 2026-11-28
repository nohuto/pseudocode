/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1802EC1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18015AC94 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AD3C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18019C128 (-InternalRelease@-$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802ECED0 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1802ED2A8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::ClearBackstack(CBackstackManager *this)
{
  IUnknown **v2; // r14
  int ImmersiveAppArray; // esi
  unsigned int i; // edi
  struct IImmersiveApplicationArray *v5; // rbx
  const struct _FILETIME *v6; // r8
  CBackstackManager *v7; // rcx
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  struct IImmersiveApplication *v10; // [rsp+68h] [rbp+38h] BYREF
  struct IImmersiveApplicationArray *v11; // [rsp+70h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_ClearBackstack_Start);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease((__int64 *)&v11);
  v2 = (IUnknown **)((char *)this - 72);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)((char *)this - 72), &v11);
  if ( ImmersiveAppArray >= 0 )
  {
    (*(void (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v9);
    for ( i = 0; i < v9; ++i )
    {
      v10 = 0LL;
      v5 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v5 + 32LL))(
             v5,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v10) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp(
              v10,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
              v6)
        && !CBackstackManager::_IsAppVisible(v7, v10) )
      {
        CBackstackManager::_RemoveApp(v2, v10, 1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_ClearBackstack_Stop);
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease((__int64 *)&v11);
  return (unsigned int)ImmersiveAppArray;
}
