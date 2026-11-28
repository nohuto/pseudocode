/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180218F1C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18021B624 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180005810 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExtensionStateManager@@QEAA@XZ @ 0x180217E08 (--0CExtensionStateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021A890 (-Release@-$RuntimeClass@U-$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x18021BA1C (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        const struct _GUID *a3,
        CExtensionStateManager **a4)
{
  CExtensionStateManager *v5; // rbx
  CExtensionStateManager *v7; // rax
  CExtensionStateManager *v8; // rax
  const unsigned __int16 *v9; // rdx
  int v10; // esi
  const struct _GUID *v11; // rcx

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (CExtensionStateManager *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CExtensionStateManager::CExtensionStateManager(v7), (v5 = v8) != 0LL) )
  {
    v10 = CExtensionStateManager::_Initialize(v8, v9, a2);
    if ( v10 >= 0 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(&GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = v5;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v5 + 8LL))(v5);
        v10 = 0;
      }
      else if ( InlineIsEqualGUID(v11, v11) )
      {
        *a4 = v5;
        v10 = 0;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v10 = -2147467262;
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionStateManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  return (unsigned int)v10;
}
