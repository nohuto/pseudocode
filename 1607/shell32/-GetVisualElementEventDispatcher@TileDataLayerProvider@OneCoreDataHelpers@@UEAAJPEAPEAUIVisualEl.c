/*
 * XREFs of ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x180032B70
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

__int64 __fastcall OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEventDispatcher(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        struct IUnknown **a2)
{
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  int ppv; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IUnknown *v9; // [rsp+60h] [rbp+30h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  wil::srwlock::lock_shared((char *)this + 16, &SRWLock);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v9, (char *)this + 24);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( (*((_BYTE *)this + 48) & 1) != 0 || OneCoreDataHelpers::TileDataLayerProvider::IsInvalidPointer(this, v9) )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v9);
    Instance = CoCreateInstance(
                 &GUID_a6358b41_04b3_477f_b8e5_7edb1a5d7acd,
                 0LL,
                 1u,
                 &GUID_8200309e_b0a8_4269_bd55_e0442725d348,
                 (LPVOID *)&v9);
    v5 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
      goto LABEL_10;
    }
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
    {
      wil::srwlock::lock_exclusive((char *)this + 16, &SRWLock);
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((char *)this + 24, &v9);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v5 = 0;
  *a2 = v9;
LABEL_10:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v9);
  return v5;
}
