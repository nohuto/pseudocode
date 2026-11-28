/*
 * XREFs of ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x1804B7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_CreateSplashScreen(__int64 a1, char a2, IUnknown **a3)
{
  HRESULT Instance; // ebx
  IUnknown *v7; // rbx
  IUnknown *v8; // rcx
  IUnknown *v9; // rcx
  IUnknown *pUnk; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0LL;
  Instance = -2147024891;
  if ( !*(_BYTE *)(a1 + 128) )
    return (unsigned int)Instance;
  pUnk = 0LL;
  if ( *(_QWORD *)(a1 + 184) )
  {
    v7 = *(IUnknown **)(a1 + 184);
    if ( v7 )
    {
      v12 = *(_QWORD *)(a1 + 184);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v8 = pUnk;
      pUnk = v7;
      if ( v8 )
        ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
    }
  }
  else
  {
    Instance = CoCreateInstance(
                 &GUID_329b80ec_2230_47b8_905d_a2dcf5171c6f,
                 0LL,
                 4u,
                 &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                 (LPVOID *)&pUnk);
    if ( Instance < 0 )
      goto LABEL_10;
    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))pUnk->lpVtbl[1].QueryInterface)(
                 pUnk,
                 *(_QWORD *)(a1 + 160),
                 a1 + 140);
    if ( Instance < 0 )
      goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&pUnk);
  v9 = pUnk;
  Instance = 0;
  *a3 = pUnk;
  if ( (a2 & 0x20) != 0 )
    goto LABEL_11;
  CoAllowSetForegroundWindow(v9, 0LL);
LABEL_10:
  v9 = pUnk;
LABEL_11:
  if ( v9 )
  {
    pUnk = 0LL;
    ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Instance;
}
