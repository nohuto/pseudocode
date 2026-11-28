/*
 * XREFs of ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180556EE0
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x180555F20 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805574A0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18051BA70 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051BAA4 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_LoadOrderStream(struct _DPA **this)
{
  struct _DPA **v1; // rsi
  HKEY v3; // rcx
  int v4; // edi
  unsigned int v5; // ebp
  const WCHAR *v6; // rdx
  IStream *v7; // rax
  int Value; // eax
  struct IShellFolder *v9; // r8
  struct IStream *v10; // rcx
  unsigned int v11; // eax
  struct _DPA *v12; // r8
  int v13; // ecx
  __int64 v14; // rdx
  BOOL v16[2]; // [rsp+30h] [rbp-18h] BYREF

  v1 = this + 34;
  OrderList_Destroy(this + 34);
  v3 = (HKEY)this[63];
  v4 = 0;
  *(_QWORD *)v16 = 0LL;
  v5 = -2147467259;
  if ( v3 )
  {
    v6 = L"Menu";
    if ( (*((_BYTE *)this[52] + 304) & 0x40) == 0 )
      v6 = &pvParam;
    v7 = SHOpenRegStream2W(v3, v6, L"Order", 0);
    *(_QWORD *)v16 = v7;
  }
  else
  {
    CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, 0LL, 8u, (__int64)&IID_IStream, (__int64)v16);
    v7 = *(IStream **)v16;
  }
  if ( v7 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
    v9 = (struct IShellFolder *)this[27];
    v10 = *(struct IStream **)v16;
    *((_DWORD *)this + 145) = Value;
    v11 = OrderList_LoadFromStream(v10, v1, v9);
    *((_DWORD *)this + 92) &= ~0x10000u;
    v5 = v11;
    *((_DWORD *)this + 92) |= 0x80000u;
    v12 = *v1;
    v13 = *((_DWORD *)this + 92);
    if ( *v1 )
    {
      if ( (v13 & 0x10000) == 0 )
      {
        v14 = 0LL;
        do
        {
          if ( v4 >= *(_DWORD *)v12 )
            break;
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + v14) + 8LL) != -5 )
            *((_DWORD *)this + 92) |= 0x10000u;
          ++v4;
          v14 += 8LL;
        }
        while ( (*((_BYTE *)this + 370) & 1) == 0 );
      }
    }
    else if ( ((_DWORD)this[53] & 0x2000) != 0 )
    {
      *((_DWORD *)this + 92) = v13 | 0x800;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
  }
  return v5;
}
