/*
 * XREFs of ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1804AAD70
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x1804A9D90 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1804AB350 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1804928EC (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18049291C (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1804A7B9C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_LoadOrderStream(struct _DPA **this)
{
  struct _DPA **v1; // rsi
  HKEY v3; // rcx
  int v4; // edi
  unsigned int v5; // ebp
  const WCHAR *v6; // rdx
  struct IStream *v7; // rax
  int Value; // eax
  struct IShellFolder *v9; // r8
  struct IStream *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  struct _DPA *v14; // r8
  struct IStream *pstream; // [rsp+30h] [rbp-18h] BYREF

  v1 = this + 34;
  OrderList_Destroy(this + 34);
  v3 = (HKEY)this[63];
  v4 = 0;
  pstream = 0LL;
  v5 = -2147467259;
  if ( v3 )
  {
    v6 = L"Menu";
    if ( (*((_BYTE *)this[52] + 304) & 0x40) == 0 )
      v6 = &pszStart;
    v7 = SHOpenRegStream2W(v3, v6, L"Order", 0);
    pstream = v7;
  }
  else
  {
    CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, 0LL, 8u, (__int64)&IID_IStream, (__int64)&pstream);
    v7 = pstream;
  }
  if ( v7 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
    v9 = (struct IShellFolder *)this[27];
    v10 = pstream;
    *((_DWORD *)this + 145) = Value;
    v11 = OrderList_LoadFromStream(v10, v1, v9);
    *((_DWORD *)this + 92) &= ~0x10000u;
    v5 = v11;
    *((_DWORD *)this + 92) |= 0x80000u;
    v14 = *v1;
    if ( *v1 )
    {
      v12 = 0LL;
      v13 = 0x10000LL;
      do
      {
        if ( v4 >= *(_DWORD *)v14 )
          break;
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 1) + v12) + 8LL) != -5 )
          *((_DWORD *)this + 92) |= 0x10000u;
        ++v4;
        v12 += 8LL;
      }
      while ( ((_DWORD)this[46] & 0x10000) == 0 );
    }
    else if ( ((_DWORD)this[53] & 0x2000) != 0 )
    {
      *((_DWORD *)this + 92) |= 0x800u;
    }
    ((void (__fastcall *)(struct IStream *, __int64, struct _DPA *, __int64))pstream->lpVtbl->Release)(
      pstream,
      v12,
      v14,
      v13);
  }
  return v5;
}
