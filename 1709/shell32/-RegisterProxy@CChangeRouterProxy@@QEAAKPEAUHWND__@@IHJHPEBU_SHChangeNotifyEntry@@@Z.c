/*
 * XREFs of ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18002F3BC
 * Callers:
 *     SHChangeNotifyRegister @ 0x18002EE80 (SHChangeNotifyRegister.c)
 * Callees:
 *     ?_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002F4C8 (-_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18002F680 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeRouterProxy::RegisterProxy(
        CChangeRouterProxy *this,
        HWND a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        const struct _SHChangeNotifyEntry *a7)
{
  __int64 v7; // rdi
  unsigned int v8; // esi
  int v14; // ebp
  struct _DSA *v15; // rcx
  int v16; // r8d
  int pitem; // [rsp+30h] [rbp-68h] BYREF
  HWND v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+40h] [rbp-58h]
  unsigned int v21; // [rsp+44h] [rbp-54h]
  BOOL v22; // [rsp+48h] [rbp-50h]

  v7 = a6;
  v8 = 0;
  if ( a6 > 0 )
  {
    v14 = a4 & 0x8000;
    do
    {
      pitem = 0;
      v19 = a2;
      v20 = a3;
      v21 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
      v15 = (struct _DSA *)*((_QWORD *)this + 1);
      v22 = v14 == 0;
      if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) != -1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this);
        ++*((_DWORD *)this + 1);
        if ( CChangeRouterProxy::_SendRegistration(
               this,
               v21,
               a4,
               a5,
               a7->fRecursive,
               (const struct _ITEMIDLIST_ABSOLUTE *)a7->pidl) )
        {
          v8 = v21;
        }
        else
        {
          CChangeRouterProxy::_DeregisterCallback(this, v21, v16);
        }
      }
      ++a7;
      --v7;
    }
    while ( v7 );
  }
  return v8;
}
