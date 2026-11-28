/*
 * XREFs of ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x18006BC50
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18000AF40 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?_RegisterCallback@CChangeRouterProxy@@AEAAXPEAVCChangeRegistration@@K@Z @ 0x18006BDFC (-_RegisterCallback@CChangeRouterProxy@@AEAAXPEAVCChangeRegistration@@K@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18006C200 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18006C278 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

void __fastcall CChangeRouterProxy::s_MessageCallback(HWND a1, int a2, DWORD *a3, unsigned int a4)
{
  __int64 v7; // rcx
  DWORD *v8; // rax
  volatile signed __int32 *Value; // rax
  unsigned int v10; // edx
  int v11; // r8d
  CChangeRouterProxy *v12; // rbx
  int v13; // esi
  HANDLE ProcessHeap; // rax

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v8 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v7),
        Value = (volatile signed __int32 *)TlsGetValue(*v8),
        (v12 = (CChangeRouterProxy *)Value) == 0LL) )
  {
    if ( a2 == 1025 && a3 )
      CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)a3);
  }
  else
  {
    _InterlockedIncrement(Value);
    _InterlockedIncrement(Value);
    if ( _InterlockedExchangeAdd(Value, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)Value, v10);
    v13 = a2 - 1025;
    if ( v13 )
    {
      if ( v13 == 1 )
        CChangeRouterProxy::_DeregisterCallback(v12, (unsigned int)a3, v11);
    }
    else
    {
      CChangeRouterProxy::_RegisterCallback(v12, (struct CChangeRegistration *)a3, a4);
      if ( a3 )
      {
        if ( *(_QWORD *)a3 )
          SHFreeShared(*(HANDLE *)a3, a3[2]);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, a3);
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'(v12, v10);
  }
}
