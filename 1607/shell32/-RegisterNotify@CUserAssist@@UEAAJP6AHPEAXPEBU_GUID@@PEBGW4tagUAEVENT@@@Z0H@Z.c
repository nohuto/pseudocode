/*
 * XREFs of ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x18009A420
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?_Lock@CUserAssist@@AEAAJH@Z @ 0x18009A2E8 (-_Lock@CUserAssist@@AEAAJH@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CUserAssist::RegisterNotify(
        CUserAssist *this,
        int (__high *a2)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        void *a3,
        int a4)
{
  signed int v8; // ebx
  HDSA v9; // rax
  struct _DSA *v10; // rcx
  int *v12; // rax
  int v13; // esi
  void **ItemPtr; // rax
  _QWORD pitem[2]; // [rsp+20h] [rbp-58h] BYREF

  v8 = CUserAssist::_Lock((HANDLE *)this, 1);
  if ( v8 >= 0 )
  {
    if ( !*((_QWORD *)this + 4) )
    {
      v9 = g_pfn_DSA_Create(16, 4);
      *((_QWORD *)this + 4) = v9;
      if ( !v9 )
        v8 = -2147024882;
    }
    if ( v8 >= 0 )
    {
      if ( a4 )
      {
        v10 = (struct _DSA *)*((_QWORD *)this + 4);
        pitem[0] = a2;
        pitem[1] = a3;
        v8 = -2147024882;
        if ( DSA_InsertItem(v10, 0x7FFFFFFF, pitem) >= 0 )
          v8 = 0;
      }
      else
      {
        v12 = (int *)*((_QWORD *)this + 4);
        v8 = -2147024894;
        if ( v12 )
          v13 = *v12;
        else
          v13 = 0;
        while ( --v13 >= 0 )
        {
          ItemPtr = (void **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 4), v13);
          if ( ItemPtr && *ItemPtr == a2 && ItemPtr[1] == a3 )
          {
            *ItemPtr = 0LL;
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 4), v13);
            v8 = 0;
            break;
          }
        }
      }
    }
    ReleaseMutex(*((HANDLE *)this + 3));
  }
  return (unsigned int)v8;
}
