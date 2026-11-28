/*
 * XREFs of ??$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAVAltEscHotkeyHandler@@AEAPEAUIWeakReference@WeakReference@@@Z @ 0x1800F4FA0
 * Callers:
 *     ?AltEscHotkeyHandler_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F4EF4 (-AltEscHotkeyHandler_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5054 (-InternalRelease@-$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AltEscHotkeyHandler@@QEAA@XZ @ 0x1800F5148 (--0AltEscHotkeyHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x1800F51D8 (-RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AltEscHotkeyHandler,AltEscHotkeyHandler,WeakReference::IWeakReference * &>(
        AltEscHotkeyHandler **ppvObject,
        WeakReference::IWeakReference **arg1)
{
  AltEscHotkeyHandler *v4; // rax
  int v5; // edi
  WeakReference::IWeakReference *v6; // rdx
  AltEscHotkeyHandler *v7; // rax
  AltEscHotkeyHandler *v8; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v10; // rtt
  Microsoft::WRL::ComPtr<AltEscHotkeyHandler> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<AltEscHotkeyHandler> allocator; // [rsp+40h] [rbp+18h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (AltEscHotkeyHandler *)operator new(0x48uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    AltEscHotkeyHandler::AltEscHotkeyHandler(v4);
    v6 = *arg1;
    v8 = v7;
    object.ptr_ = v7;
    v5 = AltEscHotkeyHandler::RuntimeClassInitialize(v7, v6);
    if ( v5 >= 0 )
    {
      if ( v8 )
      {
        rawValue = v8->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          if ( (_DWORD)rawValue != 0x7FFFFFFF )
          {
            v10 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v8->refCount_, rawValue + 1, rawValue);
            if ( v10 != rawValue )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
      }
LABEL_11:
      *ppvObject = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<AltEscHotkeyHandler>::InternalRelease(&object);
  return (unsigned int)v5;
}
