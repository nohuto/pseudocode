/*
 * XREFs of ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800329D0
 * Callers:
 *     ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x18003A2FC (-EnsureProvider@TileDataLayerLookup@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z @ 0x180032AD8 (-IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003A708 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ @ 0x18003A7AC (-InternalAddRef@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        struct IUnknown **a2)
{
  unsigned int v4; // ebx
  HRESULT Instance; // eax
  int ppv; // [rsp+20h] [rbp-20h]
  struct IUnknown *v8; // [rsp+30h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  v8 = 0LL;
  wil::srwlock::lock_shared((char *)this + 16, &SRWLock);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&v8, (char *)this + 40);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( (*((_BYTE *)this + 48) & 1) != 0 || OneCoreDataHelpers::TileDataLayerProvider::IsInvalidPointer(this, v8) )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
    Instance = CoCreateInstance(
                 &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
                 0LL,
                 4u,
                 &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
                 (LPVOID *)&v8);
    v4 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45,
        (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
      goto LABEL_6;
    }
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
    {
      wil::srwlock::lock_exclusive((char *)this + 16, &SRWLock);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=((char *)this + 40, &v8);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalAddRef(&v8);
  v4 = 0;
  *a2 = v8;
LABEL_6:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
  return v4;
}
