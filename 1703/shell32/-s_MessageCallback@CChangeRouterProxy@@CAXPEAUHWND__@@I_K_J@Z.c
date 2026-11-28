/*
 * XREFs of ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800ABD00
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18001A268 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180051B08 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180051B7C (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 */

void __fastcall CChangeRouterProxy::s_MessageCallback(HWND a1, int a2, DWORD *a3, int a4)
{
  __int64 v7; // rcx
  DWORD *v8; // rax
  volatile signed __int32 *Value; // rax
  HDSA *v10; // rbx
  int v11; // esi
  int *v12; // rax
  DWORD v13; // r14d
  int v14; // ebp
  int v15; // esi
  _DWORD *ItemPtr; // rcx
  HANDLE ProcessHeap; // rax

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v8 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v7),
        Value = (volatile signed __int32 *)TlsGetValue(*v8),
        (v10 = (HDSA *)Value) == 0LL) )
  {
    if ( a2 == 1025 && a3 )
      CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)a3);
  }
  else
  {
    _InterlockedIncrement(Value);
    _InterlockedIncrement(Value);
    if ( _InterlockedExchangeAdd(Value, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)Value);
    v11 = a2 - 1025;
    if ( v11 )
    {
      if ( v11 == 1 )
        CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)v10, (unsigned int)a3);
    }
    else
    {
      v12 = (int *)v10[1];
      v13 = a3[3];
      if ( v12 )
        v14 = *v12;
      else
        v14 = 0;
      v15 = 0;
      if ( v14 <= 0 )
      {
LABEL_23:
        ItemPtr = 0LL;
        v15 = -1;
      }
      else
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(v10[1], v15);
          if ( ItemPtr[5] == v13 )
            break;
          if ( ++v15 >= v14 )
            goto LABEL_23;
        }
      }
      if ( v15 != -1 && !*ItemPtr )
        *ItemPtr = (a3[3] == a4) + 1;
      if ( *(_QWORD *)a3 )
        SHFreeShared(*(HANDLE *)a3, a3[2]);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, a3);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
      CChangeRouterProxy::`scalar deleting destructor'((CChangeRouterProxy *)v10);
  }
}
