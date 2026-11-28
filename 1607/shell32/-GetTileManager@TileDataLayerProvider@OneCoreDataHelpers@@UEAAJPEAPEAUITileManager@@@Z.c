/*
 * XREFs of ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x1800328D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z @ 0x180032AD8 (-IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003A75C (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OneCoreDataHelpers::TileDataLayerProvider::GetTileManager(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        struct IUnknown **a2)
{
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  int ppv; // [rsp+20h] [rbp-20h]
  struct IUnknown *v8; // [rsp+30h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  v8 = 0LL;
  wil::srwlock::lock_shared((char *)this + 16, &SRWLock);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v8, (char *)this + 32);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( (*((_BYTE *)this + 48) & 1) != 0 || OneCoreDataHelpers::TileDataLayerProvider::IsInvalidPointer(this, v8) )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
    Instance = CoCreateInstance(
                 &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
                 0LL,
                 4u,
                 &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
                 (LPVOID *)&v8);
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
      goto LABEL_10;
    }
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
    {
      wil::srwlock::lock_exclusive((char *)this + 16, &SRWLock);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((char *)this + 32, &v8);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  v5 = 0;
  *a2 = v8;
LABEL_10:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
  return v5;
}
