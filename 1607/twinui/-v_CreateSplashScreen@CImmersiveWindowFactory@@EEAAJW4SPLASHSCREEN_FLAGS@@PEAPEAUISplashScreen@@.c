/*
 * XREFs of ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x1800DDB10
 * Callers:
 *     ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x1800DBEE0 (-CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180163A40 (-Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1801950A0 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_CreateSplashScreen(__int64 a1, char a2, IUnknown **a3)
{
  HRESULT Instance; // ebx
  const unsigned __int16 *v7; // rdx
  const struct tagRECT *v8; // r8
  int (*QueryInterface)(CImmersiveSplashScreen *__hidden, const unsigned __int16 *, const struct tagRECT *); // rax
  int v10; // eax
  IUnknown *v11; // rcx
  IUnknown *v13; // rbx
  IUnknown *pUnk; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *v15; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0LL;
  Instance = -2147024891;
  if ( *(_BYTE *)(a1 + 72) )
  {
    pUnk = 0LL;
    if ( *(_QWORD *)(a1 + 128) )
    {
      v13 = *(IUnknown **)(a1 + 128);
      if ( v13 )
      {
        v15 = *(IUnknown **)(a1 + 128);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
        v15 = pUnk;
        pUnk = v13;
        Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v15);
      }
    }
    else
    {
      Instance = CoCreateInstance(
                   &CLSID_ImmersiveSplashScreen,
                   0LL,
                   4u,
                   &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                   (LPVOID *)&pUnk);
      if ( Instance < 0 )
        goto LABEL_9;
      v7 = *(const unsigned __int16 **)(a1 + 104);
      v8 = (const struct tagRECT *)(a1 + 84);
      QueryInterface = (int (*)(CImmersiveSplashScreen *__hidden, const unsigned __int16 *, const struct tagRECT *))pUnk->__vftable[1].QueryInterface;
      v10 = QueryInterface == CImmersiveSplashScreen::Initialize
          ? CImmersiveSplashScreen::Initialize((CImmersiveSplashScreen *)pUnk, v7, v8)
          : ((__int64 (__fastcall *)(IUnknown *, const unsigned __int16 *, const struct tagRECT *))QueryInterface)(
              pUnk,
              v7,
              v8);
      Instance = v10;
      if ( v10 < 0 )
        goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&pUnk);
    v11 = pUnk;
    Instance = 0;
    *a3 = pUnk;
    if ( (a2 & 0x20) == 0 )
      CoAllowSetForegroundWindow(v11, 0LL);
LABEL_9:
    Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&pUnk);
  }
  return (unsigned int)Instance;
}
