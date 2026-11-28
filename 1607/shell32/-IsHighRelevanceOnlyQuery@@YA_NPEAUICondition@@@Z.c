/*
 * XREFs of ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x18056339C
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802DF678 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsHighRelevanceOnlyQuery(struct ICondition *a1)
{
  bool v2; // di
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  if ( ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
         &v8) >= 0 )
  {
    v3 = v8;
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    if ( (*(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &unk_18065A7F0,
           &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &v7) >= 0 )
    {
      v4 = v7;
      v6 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &OID_PropertyStore,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v6) >= 0 )
      {
        pvar.vt = 0;
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
               v6,
               L"QueryRankFlags",
               &pvar) >= 0
          && pvar.vt == 3 )
        {
          v2 = pvar.lVal == 1;
        }
        PropVariantClear(&pvar);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v6);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v2;
}
