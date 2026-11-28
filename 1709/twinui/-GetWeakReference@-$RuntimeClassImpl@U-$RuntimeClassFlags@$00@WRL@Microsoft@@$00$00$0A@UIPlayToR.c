/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180096EB0
 * Callers:
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x180096468 (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x1800826EC (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ??_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800E1390 (--_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::GetWeakReference(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify> *this,
        Microsoft::WRL::Details::WeakReferenceImpl **weakReference)
{
  __int64 v2; // rax
  signed __int64 v4; // rbx
  __int64 v6; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // r8
  unsigned __int64 v8; // rdx
  bool i; // zf
  signed __int64 v10; // rax
  signed __int64 v11; // rbx

  v2 = *(_QWORD *)&this->gap10;
  *weakReference = 0LL;
  v4 = v2;
  if ( v2 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 12));
    *weakReference = (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v2);
    return 0LL;
  }
  v6 = (__int64)Microsoft::WRL::Details::CreateWeakReference((IUnknown *)this - 1);
  v7 = (Microsoft::WRL::Details::WeakReferenceImpl *)v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 16) = v4;
    v8 = (v6 >> 1) | 0x8000000000000000uLL;
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->gap10, v8, v4);
    for ( i = v4 == v10; ; i = v10 == v11 )
    {
      v11 = v10;
      if ( i )
      {
        *weakReference = v7;
        return 0LL;
      }
      if ( v10 < 0 )
        break;
      v7->strongRefCount_ = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->gap10, v8, v10);
    }
    Microsoft::WRL::Details::WeakReferenceImpl::`vector deleting destructor'(v7, 1u);
    _InterlockedIncrement((volatile signed __int32 *)(2 * v11 + 12));
    *weakReference = (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v11);
    return 0LL;
  }
  return 2147942414LL;
}
