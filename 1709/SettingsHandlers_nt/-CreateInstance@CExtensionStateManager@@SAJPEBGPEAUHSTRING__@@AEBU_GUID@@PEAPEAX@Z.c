/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8DFC
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EEAC0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801E6BEC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionState.c)
 *     ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x1801E6E54 (--$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionStateManage.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801EC6B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateM.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x1801EF03C (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        struct _GUID *a3,
        void **a4)
{
  const unsigned __int16 *v6; // rdx
  int v7; // edi
  CExtensionStateManager *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = (CExtensionStateManager *)a3;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionStateManager,>(&v9);
  if ( v9 )
  {
    v7 = CExtensionStateManager::_Initialize(v9, v6, a2);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>>(
             (__int64)v9,
             &GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae,
             a4);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::Release(v9);
  return (unsigned int)v7;
}
