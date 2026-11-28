/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802878C8
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18028D56C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18000F310 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCExtensionStateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x1802856A4 (--$Make@VCExtensionStateManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionStateManager@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18028B470 (-Release@-$RuntimeClass@U-$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x18028D944 (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        struct _GUID *a3,
        CExtensionStateManager **a4)
{
  const unsigned __int16 *v6; // rdx
  CExtensionStateManager *v7; // rbx
  int v8; // edi
  const struct _GUID *v9; // rcx
  CExtensionStateManager *v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = (CExtensionStateManager *)a3;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionStateManager>(&v11);
  v7 = v11;
  if ( v11 )
  {
    v8 = CExtensionStateManager::_Initialize(v11, v6, a2);
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(&GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = v7;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = 0;
      }
      else if ( InlineIsEqualGUID(v9, v9) )
      {
        *a4 = v7;
        v8 = 0;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v8 = -2147467262;
      }
    }
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionStateManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
