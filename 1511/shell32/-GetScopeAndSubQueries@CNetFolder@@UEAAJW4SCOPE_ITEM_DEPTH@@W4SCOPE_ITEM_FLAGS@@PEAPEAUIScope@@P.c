/*
 * XREFs of ?GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18032FC00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180112C2C (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18032F020 (-EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetScopeAndSubQueries(__int64 a1, unsigned int a2, BOOL a3, _QWORD *a4, _QWORD *a5)
{
  int Instance; // esi
  BOOL v10; // r12d
  LPVOID pv; // [rsp+40h] [rbp-41h] BYREF
  _QWORD *v13; // [rsp+48h] [rbp-39h]
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v15; // [rsp+58h] [rbp-29h] BYREF
  BOOL v16[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v17; // [rsp+68h] [rbp-19h] BYREF
  struct IEnumIDList *v18; // [rsp+70h] [rbp-11h] BYREF
  LPVOID v19; // [rsp+78h] [rbp-9h] BYREF

  v13 = a4;
  v16[0] = a3;
  *a5 = 0LL;
  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ScopeFactory,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    if ( *(_DWORD *)(a1 + 88) == 2 )
    {
      if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
             &v15) < 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, unsigned int, BOOL, GUID *, _QWORD *))(**(_QWORD **)SecuritySet + 40LL))(
                     *(_QWORD *)SecuritySet,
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
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, BOOL, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 48LL))(
                     *(_QWORD *)SecuritySet,
                     *(_QWORD *)(a1 + 48),
                     1LL,
                     a2,
                     a3,
                     &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                     &v17);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v17);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( Instance >= 0 )
          {
            if ( (unsigned int)CNetFolder::EnumObjects((CNetFolder *)(a1 - 48), 0LL, 32, &v18) )
            {
              Instance = -2147467263;
            }
            else
            {
              v10 = v16[0];
              Instance = 0;
              do
              {
                if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *))v18->lpVtbl->Next)(
                       v18,
                       1LL,
                       &v19) )
                {
                  break;
                }
                Instance = SHFullIDListFromFolderAndRelativeItem(
                             (IUnknown *)((a1 - 48) & -(__int64)(a1 != 96)),
                             (const ITEMIDLIST *)v19,
                             (struct _ITEMIDLIST_ABSOLUTE **)&pv);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, BOOL, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 48LL))(
                               *(_QWORD *)SecuritySet,
                               pv,
                               1LL,
                               a2,
                               v10,
                               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                               v16);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, *(_QWORD *)v16);
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
                  }
                  CoTaskMemFree(pv);
                }
                CoTaskMemFree(v19);
              }
              while ( Instance >= 0 );
              ((void (__fastcall *)(struct IEnumIDList *))v18->lpVtbl->Release)(v18);
              if ( Instance >= 0 )
                Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v15)(
                             v15,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             v13);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
