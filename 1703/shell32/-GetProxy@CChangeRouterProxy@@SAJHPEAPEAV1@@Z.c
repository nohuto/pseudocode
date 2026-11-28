/*
 * XREFs of ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800517A4
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800247B0 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x180051340 (SHChangeNotifyRegister.c)
 *     SHChangeNotifyRegisterThread @ 0x180099D00 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregisterWindow @ 0x18023D1B0 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180051A38 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180051B7C (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::GetProxy(int a1, struct CChangeRouterProxy **a2)
{
  int v4; // edi
  DWORD *v5; // rax
  volatile signed __int32 *Value; // rax
  unsigned int v7; // edx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v10; // rax
  DWORD *v11; // rax

  *a2 = 0LL;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy() != -1 )
  {
    v5 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    v8 = Value;
    if ( Value )
    {
      _InterlockedIncrement(Value);
    }
    else
    {
      if ( !a1 )
        return (unsigned int)v4;
      v10 = (volatile signed __int32 *)operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v8 = v10;
      if ( v10 )
      {
        *((_DWORD *)v10 + 1) = 0;
        *v10 = 1;
        *((_QWORD *)v10 + 1) = 0LL;
        *((_DWORD *)v10 + 4) = 0;
        *((_QWORD *)v10 + 3) = 0LL;
        *((_QWORD *)v10 + 4) = 0LL;
        *((_DWORD *)v10 + 10) = 0;
        *((_QWORD *)v10 + 6) = 0LL;
        v11 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
        TlsSetValue(*v11, (LPVOID)v8);
      }
      else
      {
        v8 = 0LL;
      }
      if ( !v8 )
        return (unsigned int)-2147024882;
    }
    v4 = 0;
    if ( !a1 || (v4 = CChangeRouterProxy::_Validate((CChangeRouterProxy *)v8), v4 >= 0) )
    {
      _InterlockedIncrement(v8);
      *a2 = (struct CChangeRouterProxy *)v8;
    }
    if ( _InterlockedExchangeAdd(v8, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)v8, v7);
  }
  return (unsigned int)v4;
}
