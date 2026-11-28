/*
 * XREFs of GetScopeForSearch @ 0x18000D044
 * Callers:
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18003974C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1804FFDD0 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetScopeForSearch(__int64 a1, unsigned int a2, int a3, IUnknown **a4)
{
  HRESULT v8; // esi
  LPVOID v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, int, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
           v10,
           a1,
           1LL,
           a2,
           a3,
           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
           &v11);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)v10 + 24LL))(
             v10,
             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
             &punk);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].QueryInterface)(punk, v11);
        if ( v8 >= 0 )
          IUnknown_Set(a4, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
