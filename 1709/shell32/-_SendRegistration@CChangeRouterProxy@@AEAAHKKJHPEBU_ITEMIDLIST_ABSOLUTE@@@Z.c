/*
 * XREFs of ?_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002F4C8
 * Callers:
 *     ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18002F3BC (-RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18001786C (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002FFFC (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  unsigned int v10; // edi
  unsigned int *v13; // rax
  unsigned int *dwData; // rbx

  v6 = *((_DWORD *)this + 4);
  v8 = (HWND)*((_QWORD *)this + 4);
  v10 = 0;
  v13 = (unsigned int *)operator new(0x10uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  dwData = v13;
  if ( v13 )
  {
    *(_QWORD *)v13 = 0LL;
    v13[2] = v6;
    v13[3] = a2;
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
      v10 = SendMessageCallbackW(
              *((HWND *)this + 3),
              0x401u,
              *(_QWORD *)dwData,
              dwData[2],
              (SENDASYNCPROC)CChangeRouterProxy::s_MessageCallback,
              (ULONG_PTR)dwData);
      if ( !v10 )
        CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData);
    }
  }
  return v10;
}
