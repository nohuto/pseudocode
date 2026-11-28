/*
 * XREFs of ?GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180343780
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045108 (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180342A60 (-EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetScopeAndSubQueries(__int64 a1, unsigned int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  HRESULT v9; // ebx
  bool v10; // sf
  __int64 v11; // rax
  LPVOID pv; // [rsp+50h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-29h] BYREF
  __int64 v15; // [rsp+60h] [rbp-21h] BYREF
  __int64 v16; // [rsp+68h] [rbp-19h] BYREF
  __int64 v17; // [rsp+70h] [rbp-11h] BYREF
  LPVOID v18; // [rsp+78h] [rbp-9h] BYREF
  struct IEnumIDList *v19; // [rsp+80h] [rbp-1h] BYREF

  *a5 = 0LL;
  *a4 = 0LL;
  v9 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v9 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 88) == 2 )
    {
      v10 = (*(int (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
              &v15) < 0;
      v11 = *(_QWORD *)ppv;
      if ( v10 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, unsigned int, int, GUID *, _QWORD *))(v11 + 40))(
               ppv,
               1LL,
               a1 + 48,
               1LL,
               a2,
               a3,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               a4);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD, int, GUID *, __int64 *))(v11 + 48))(
               ppv,
               *(_QWORD *)(a1 + 48),
               1LL,
               a2,
               a3,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v16);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v16);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          if ( v9 >= 0 )
          {
            if ( (unsigned int)CNetFolder::EnumObjects((CNetFolder *)(a1 - 48), 0LL, 32, &v19) )
            {
              v9 = -2147467263;
            }
            else
            {
              v9 = 0;
              do
              {
                if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _QWORD))v19->lpVtbl->Next)(
                       v19,
                       1LL,
                       &v18,
                       0LL) )
                {
                  break;
                }
                v9 = SHFullIDListFromFolderAndRelativeItem(
                       (IUnknown *)((a1 - 48) & -(__int64)(a1 != 96)),
                       (const ITEMIDLIST *)v18,
                       (LPITEMIDLIST *)&pv);
                if ( v9 >= 0 )
                {
                  v9 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, __int64, _QWORD, int, GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                         ppv,
                         pv,
                         1LL,
                         a2,
                         a3,
                         &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v17);
                  if ( v9 >= 0 )
                  {
                    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v17);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                  }
                  CoTaskMemFree(pv);
                }
                CoTaskMemFree(v18);
              }
              while ( v9 >= 0 );
              ((void (__fastcall *)(struct IEnumIDList *))v19->lpVtbl->Release)(v19);
              if ( v9 >= 0 )
                v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v15)(
                       v15,
                       &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                       a4);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
