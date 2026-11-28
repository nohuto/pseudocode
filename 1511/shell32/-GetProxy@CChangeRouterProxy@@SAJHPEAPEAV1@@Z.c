/*
 * XREFs of ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18006BD28
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x18006B180 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregister @ 0x18006B9D0 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x18006BA70 (SHChangeNotifyRegister.c)
 *     SHChangeNotifyDeregisterWindow @ 0x180287C40 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x18006C138 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18006C278 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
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
      v11 = (volatile signed __int32 *)DirectUI::HAllocAndZero((DirectUI *)0x38);
      v9 = v11;
      if ( v11 )
      {
        *v11 = 1;
        *((_QWORD *)v11 + 1) = 0LL;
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
