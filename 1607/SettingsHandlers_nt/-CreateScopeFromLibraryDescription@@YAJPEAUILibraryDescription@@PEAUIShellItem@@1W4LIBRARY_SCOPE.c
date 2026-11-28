/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180176AAC
 * Callers:
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x180176E78 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1801794F4 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x18017973C (-IsProviderLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsSearchConnector@@YAHPEAUIShellItem@@@Z @ 0x1801797A0 (-IsSearchConnector@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x180179874 (-IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x18017992C (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x1801815C0 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 */

__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 a1,
        struct ILocationDescription *a2,
        struct IShellItem *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        IUnknown *punk,
        IUnknown **ppunk)
{
  HRESULT v10; // ebx
  __int64 v11; // rdi
  unsigned int v12; // esi
  struct IShellItem *v13; // r13
  __int64 v14; // r15
  BOOL v15; // r14d
  int v16; // edi
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-8h] BYREF
  struct ILocationDescription *v20; // [rsp+88h] [rbp+48h] BYREF
  struct IShellItem *v21; // [rsp+90h] [rbp+50h]
  unsigned int v22; // [rsp+98h] [rbp+58h] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  *ppunk = 0LL;
  v10 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v19);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)v19 + 24LL))(
            v19,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &punk);
    if ( v10 >= 0 )
    {
      v11 = (int)IsSearchConnector(a3);
      v12 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v22);
      if ( v10 >= 0 )
      {
        v13 = v21;
        v14 = v11;
        do
        {
          if ( v12 >= v22 )
            break;
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v12,
                  &v20);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 *))v20)(
                    v20,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &v18);
            if ( v10 >= 0 )
            {
              v15 = IsSearchOnlyLocation(v20) != 0;
              if ( (unsigned int)IsProviderLocation(v20) || v14 )
                v16 = 0;
              else
                v16 = IsUnsupportedLocation(v20);
              if ( !(unsigned int)IsLibraryLocationOwnedByAnotherMachine(v20) && !v15 && !v16 )
                v10 = _AddScopeForLocation(v18, punk, v13);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v20 + 16LL))(v20);
          }
          ++v12;
        }
        while ( v10 >= 0 );
        if ( v10 >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v10;
}
