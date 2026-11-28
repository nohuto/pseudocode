/*
 * XREFs of ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18034B0EC
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x18034A170 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     SHGetItemFromObject @ 0x1800737A0 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18034A3E4 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CItemHandlerCache::_RegisterNotifications(CItemHandlerCache *this, LPCITEMIDLIST *a2)
{
  __int64 v4; // rsi
  HRESULT v5; // ebx
  _DWORD *v6; // rax
  struct IShellItem *v8; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *v9; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v4 = *((_QWORD *)this + 3);
  v5 = v4 == 0 ? 0x80004005 : 0;
  if ( v4 )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( !(_DWORD)v6 )
      SetTimer(*((HWND *)this + 3), 1uLL, 0xEA60u, 0LL);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( v4
    && (**(int (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&a2[4]->mkid.cb)(
         a2[4],
         &GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
         &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
    v5 = SHBindToFolderIDListParentEx(0LL, a2[1], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk, 0LL);
    if ( v5 >= 0 )
    {
      v5 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v10);
      if ( v5 >= 0 )
      {
        v5 = CItemHandlerCache::_AddToRegistrationList(this, v10, 0);
        if ( v5 >= 0 )
        {
          v5 = STORAGE_SHGetDesktopFolderWorker(&v9);
          if ( v5 >= 0 )
          {
            v5 = SHGetItemFromObject(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v8);
            if ( v5 >= 0 )
            {
              v5 = CItemHandlerCache::_AddToRegistrationList(this, v8, 1);
              ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
            }
            ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
          }
        }
        ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v5;
}
