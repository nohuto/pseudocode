/*
 * XREFs of ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800BE874
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800769E4 (-InternalRelease@-$ComPtr@VCVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopCollection@@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Z @ 0x1800BE930 (--$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtu.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection_CreateInstance(
        IVirtualDesktopFactory *pDesktopFactory,
        IVirtualDesktopPersistence *pPersistence,
        bool fRTL,
        const _GUID *ppv,
        void **spThis)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  void **v9; // rcx
  void **v11; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  IVirtualDesktopFactory *arg1; // [rsp+50h] [rbp+20h] BYREF
  IVirtualDesktopPersistence *arg2; // [rsp+58h] [rbp+28h] BYREF
  bool arg3; // [rsp+60h] [rbp+30h] BYREF

  arg3 = fRTL;
  arg2 = pPersistence;
  arg1 = pDesktopFactory;
  v5 = spThis;
  *spThis = 0LL;
  spThis = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopCollection> *)&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopCollection,CVirtualDesktopCollection,IVirtualDesktopFactory * &,IVirtualDesktopPersistence * &,bool &>(
         (CVirtualDesktopCollection **)&spThis,
         &arg1,
         &arg2,
         &arg3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD2u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v6);
  }
  else
  {
    *v5 = 0LL;
    if ( InlineIsEqualGUID(&GUID_9fafa2cb_97de_4908_b655_97e28836140d, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v11 = spThis;
      *v5 = spThis;
      (*((void (__fastcall **)(void **))*v11 + 1))(v11);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v8, v8) )
    {
      v9 = spThis;
      *v5 = spThis;
      v7 = 0;
      (*((void (__fastcall **)(void **))*v9 + 1))(v9);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xD3u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
        v7);
  }
  Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopCollection> *)&spThis);
  return (unsigned int)v7;
}
