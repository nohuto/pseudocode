/*
 * XREFs of ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1805584A0
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805574A0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180557670 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051BCCC (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x18054AC60 (-_SaveOrderStream@CSFToolbar@@MEAAJXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x180556404 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_SaveOrderStream(CMenuSFToolbar *this)
{
  int v2; // ebp
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  struct IStream *v8; // rax
  struct _DPA *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  BOOL v13[2]; // [rsp+30h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *((_QWORD *)this + 35)
    && *((_DWORD *)this + 145) == SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE) )
  {
    CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 1);
    if ( (*((_BYTE *)this + 370) & 1) == 0 )
    {
      v3 = *((_QWORD *)this + 35);
      v4 = 0;
      if ( *(int *)v3 > 0 )
      {
        v5 = 0LL;
        do
        {
          ++v4;
          v6 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + v5);
          v5 += 8LL;
          *(_DWORD *)(v6 + 8) = -5;
          v3 = *((_QWORD *)this + 35);
        }
        while ( v4 < *(_DWORD *)v3 );
      }
    }
    *(_QWORD *)v13 = 0LL;
    if ( *((_QWORD *)this + 63) )
    {
      v7 = L"Menu";
      if ( (*(_BYTE *)(*((_QWORD *)this + 52) + 304LL) & 0x40) == 0 )
        v7 = &pvParam;
      v8 = SHOpenRegStream2W(*((HKEY *)this + 63), v7, L"Order", 0x1001u);
      *(_QWORD *)v13 = v8;
    }
    else
    {
      CMenuSFToolbar::CallCB(this, 0LL, 8u, (__int64)&IID_IStream, (__int64)v13);
      v8 = *(struct IStream **)v13;
    }
    if ( v8 )
    {
      v9 = (struct _DPA *)*((_QWORD *)this + 34);
      if ( !v9 )
        v9 = (struct _DPA *)*((_QWORD *)this + 35);
      v2 = OrderList_SaveToStream(v8, v9, *((struct IShellFolder **)this + 27));
      if ( v2 >= 0 )
        CMenuSFToolbar::CallCB(this, 0LL, 0x2Du, (__int64)&IID_IStream, (__int64)v13);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      if ( v2 >= 0 )
        return (unsigned int)CSFToolbar::_SaveOrderStream(this, v10, v11);
    }
  }
  return (unsigned int)v2;
}
