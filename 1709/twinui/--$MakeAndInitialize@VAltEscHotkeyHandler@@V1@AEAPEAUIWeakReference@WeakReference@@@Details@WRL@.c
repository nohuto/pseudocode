/*
 * XREFs of ??$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAVAltEscHotkeyHandler@@AEAPEAUIWeakReference@WeakReference@@@Z @ 0x1800E1464
 * Callers:
 *     ?AltEscHotkeyHandler_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E13C4 (-AltEscHotkeyHandler_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E1508 (-InternalRelease@-$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AltEscHotkeyHandler@@QEAA@XZ @ 0x1800E1698 (--0AltEscHotkeyHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x1800E1728 (-RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AltEscHotkeyHandler,AltEscHotkeyHandler,WeakReference::IWeakReference * &>(
        AltEscHotkeyHandler **result,
        WeakReference::IWeakReference **<args_0>)
{
  AltEscHotkeyHandler *v4; // rax
  WeakReference::IWeakReference *v5; // rdx
  AltEscHotkeyHandler *v6; // rax
  AltEscHotkeyHandler *v7; // rbx
  int v8; // edi
  signed __int64 rawValue; // rax
  signed __int64 v10; // rtt
  Microsoft::WRL::ComPtr<AltEscHotkeyHandler> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<AltEscHotkeyHandler> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (AltEscHotkeyHandler *)operator new(0x50uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    AltEscHotkeyHandler::AltEscHotkeyHandler(v4);
    v5 = *<args_0>;
    v7 = v6;
    object.ptr_ = v6;
    v8 = AltEscHotkeyHandler::RuntimeClassInitialize(v6, v5);
    if ( v8 >= 0 )
    {
      if ( v7 )
      {
        rawValue = v7->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v10 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v7->refCount_, rawValue + 1, rawValue);
          if ( v10 == rawValue )
            goto LABEL_7;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_7:
      *result = v7;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<AltEscHotkeyHandler>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
