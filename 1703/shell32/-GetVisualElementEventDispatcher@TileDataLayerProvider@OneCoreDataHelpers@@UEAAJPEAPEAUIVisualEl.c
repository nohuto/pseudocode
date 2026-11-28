/*
 * XREFs of ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1804CE660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B4478 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z @ 0x1804CE770 (-IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEventDispatcher(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        struct IVisualElementEventDispatcher **a2)
{
  RTL_SRWLOCK *v2; // rbx
  HRESULT Instance; // eax
  unsigned int v6; // edi
  struct IUnknown *ppv[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  ppv[0] = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)ppv, (__int64 *)this + 3);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  if ( (*((_BYTE *)this + 48) & 1) == 0 && !OneCoreDataHelpers::TileDataLayerProvider::IsInvalidPointer(this, ppv[0]) )
    goto LABEL_10;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_a6358b41_04b3_477f_b8e5_7edb1a5d7acd,
               0LL,
               1u,
               &GUID_8200309e_b0a8_4269_bd55_e0442725d348,
               (LPVOID *)ppv);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
    {
      AcquireSRWLockExclusive(v2);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 3, (__int64 *)ppv);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
    }
LABEL_10:
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)ppv);
    v6 = 0;
    *a2 = (struct IVisualElementEventDispatcher *)ppv[0];
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x73,
    (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
    (const char *)(unsigned int)Instance);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return v6;
}
