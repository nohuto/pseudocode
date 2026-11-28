/*
 * XREFs of ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18002F094
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x18002D280 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregister @ 0x18002ED40 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x18002EE80 (SHChangeNotifyRegister.c)
 *     SHChangeNotifyDeregisterWindow @ 0x18023E2E0 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x18002F5B0 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18002F6F4 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::GetProxy(__int64 a1, struct CChangeRouterProxy **a2)
{
  int v3; // esi
  int v4; // edi
  __int64 v5; // rcx
  DWORD *v6; // rax
  volatile signed __int32 *Value; // rax
  unsigned int v8; // edx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v11; // rax
  __int64 v12; // rcx
  DWORD *v13; // rax

  *a2 = 0LL;
  v3 = a1;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) != -1 )
  {
    v6 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v5);
    Value = (volatile signed __int32 *)TlsGetValue(*v6);
    v9 = Value;
    if ( Value )
    {
      _InterlockedIncrement(Value);
    }
    else
    {
      if ( !v3 )
        return (unsigned int)v4;
      v11 = (volatile signed __int32 *)operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v9 = v11;
      if ( v11 )
      {
        *((_DWORD *)v11 + 1) = 0;
        *v11 = 1;
        *((_QWORD *)v11 + 1) = 0LL;
        *((_DWORD *)v11 + 4) = 0;
        *((_QWORD *)v11 + 3) = 0LL;
        *((_QWORD *)v11 + 4) = 0LL;
        *((_DWORD *)v11 + 10) = 0;
        *((_QWORD *)v11 + 6) = 0LL;
        v13 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v12);
        TlsSetValue(*v13, (LPVOID)v9);
      }
      else
      {
        v9 = 0LL;
      }
      if ( !v9 )
        return (unsigned int)-2147024882;
    }
    v4 = 0;
    if ( !v3 || (v4 = CChangeRouterProxy::_Validate((CChangeRouterProxy *)v9), v4 >= 0) )
    {
      _InterlockedIncrement(v9);
      *a2 = (struct CChangeRouterProxy *)v9;
    }
    if ( _InterlockedExchangeAdd(v9, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)v9, v8);
  }
  return (unsigned int)v4;
}
