/*
 * XREFs of ?_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006C048
 * Callers:
 *     SHChangeNotifyRegister @ 0x18006BA70 (SHChangeNotifyRegister.c)
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18000AF40 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006C304 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::_SendRegistration(
        CChangeRouterProxy *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        const struct _ITEMIDLIST_ABSOLUTE *Src)
{
  unsigned int v6; // ebp
  HWND v8; // r13
  unsigned int v12; // edi
  HANDLE ProcessHeap; // rax
  unsigned int *v14; // rax
  unsigned int *dwData; // rbx

  v6 = *((_DWORD *)this + 4);
  v8 = (HWND)*((_QWORD *)this + 4);
  v12 = 0;
  ProcessHeap = GetProcessHeap();
  v14 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  dwData = v14;
  if ( v14 )
  {
    v14[2] = v6;
    v14[3] = a2;
  }
  else
  {
    dwData = 0LL;
  }
  if ( dwData )
  {
    if ( !(unsigned int)CChangeRegistration::_Init((CChangeRegistration *)dwData, v8, 0, a3, a4, a5, Src) )
    {
      CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData);
      dwData = 0LL;
    }
    if ( dwData )
    {
      v12 = SendMessageCallbackW(
              *((HWND *)this + 3),
              0x401u,
              *(_QWORD *)dwData,
              dwData[2],
              (SENDASYNCPROC)CChangeRouterProxy::s_MessageCallback,
              (ULONG_PTR)dwData);
      if ( !v12 )
        CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData);
    }
  }
  return v12;
}
