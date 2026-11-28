/*
 * XREFs of CreateScopeFromLibraryDescription @ 0x180207920
 * Callers:
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x18014CB64 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000E8B6 (CoCreateInstance_0.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x18020764C (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 *     IsAccessibleLibraryLocation @ 0x180207F78 (IsAccessibleLibraryLocation.c)
 *     IsProviderLocation @ 0x180208258 (IsProviderLocation.c)
 *     IsSearchConnector @ 0x1802082BC (IsSearchConnector.c)
 *     IsSearchOnlyLocation @ 0x1802083BC (IsSearchOnlyLocation.c)
 *     IsUnsupportedLocation @ 0x180208448 (IsUnsupportedLocation.c)
 */

__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 a1,
        __int64 a2,
        struct IShellItem *a3,
        unsigned int a4,
        int a5,
        int a6,
        IUnknown *punk,
        IUnknown **ppunk)
{
  int v10; // esi
  __int64 v11; // rdi
  unsigned int v12; // r14d
  struct IShellItem *v13; // r13
  __int64 v14; // r15
  BOOL v15; // edi
  int v16; // ebx
  __int64 v17; // r9
  void *v19; // [rsp+28h] [rbp-18h]
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v21; // [rsp+38h] [rbp-8h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF
  struct IShellItem *v23; // [rsp+90h] [rbp+50h]
  unsigned int v24; // [rsp+98h] [rbp+58h] BYREF

  v24 = a4;
  v23 = a3;
  v22 = a2;
  *ppunk = 0LL;
  v10 = CoCreateInstance_0(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v21);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)v21 + 24LL))(
            v21,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &punk);
    if ( v10 >= 0 )
    {
      v11 = (int)IsSearchConnector(a3);
      v12 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v24);
      if ( v10 >= 0 )
      {
        v13 = v23;
        v14 = v11;
        do
        {
          if ( v12 >= v24 )
            break;
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v12, &v22);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v22)(
                    v22,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &v20);
            if ( v10 >= 0 )
            {
              v15 = IsSearchOnlyLocation(v22) != 0;
              if ( (unsigned int)IsProviderLocation(v22) || v14 )
                v16 = 0;
              else
                v16 = IsUnsupportedLocation(v22);
              if ( (unsigned int)IsAccessibleLibraryLocation(v22) && !v15 && !v16 )
                v10 = _AddScopeForLocation(v20, (__int64)punk, v13, v17, 80, v19);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          ++v12;
        }
        while ( v10 >= 0 );
        if ( v10 >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)v10;
}
