/*
 * XREFs of ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18048FF60
 * Callers:
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18048FEA4 (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x18048CDEC (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 *     EnsureKeyInStore @ 0x18050BB3C (EnsureKeyInStore.c)
 */

__int64 __fastcall _GetEnumProperties(struct IViewStateInfo *a1, struct IItemFilter *a2, struct IPropertyKeyStore **a3)
{
  int KeysFromItemFilter; // esi
  unsigned int v7; // r14d
  __int64 v8; // rax
  struct IPropertyKeyStore *v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  KeysFromItemFilter = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v10);
  if ( KeysFromItemFilter >= 0 )
  {
    KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IViewStateInfo *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
                           a1,
                           1LL,
                           &GUID_7c063b2e_1d24_40b4_ac0b_d349a6dbf779,
                           &v11);
    if ( KeysFromItemFilter >= 0 )
    {
      KeysFromItemFilter = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v12);
      if ( KeysFromItemFilter >= 0 )
      {
        v7 = 0;
        do
        {
          if ( v7 >= v12 )
            break;
          KeysFromItemFilter = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v11 + 32LL))(
                                 v11,
                                 0LL,
                                 v13);
          if ( KeysFromItemFilter >= 0 )
            KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, _QWORD *))(*(_QWORD *)v10 + 40LL))(
                                   v10,
                                   v13);
          ++v7;
        }
        while ( KeysFromItemFilter >= 0 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( KeysFromItemFilter >= 0 )
      {
        KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IViewStateInfo *, _QWORD *))(*(_QWORD *)a1 + 24LL))(
                               a1,
                               v13);
        if ( KeysFromItemFilter >= 0 )
        {
          if ( v14 )
            goto LABEL_15;
          v8 = v13[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
          if ( v13[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
            v8 = v13[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
          if ( v8 )
LABEL_15:
            KeysFromItemFilter = EnsureKeyInStore(v10, v13);
          if ( KeysFromItemFilter >= 0 )
          {
            KeysFromItemFilter = GetKeysFromItemFilter(a2, v10);
            if ( KeysFromItemFilter >= 0 )
              KeysFromItemFilter = (**(__int64 (__fastcall ***)(struct IPropertyKeyStore *, GUID *, struct IPropertyKeyStore **))v10)(
                                     v10,
                                     &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                     a3);
          }
        }
      }
    }
    (*(void (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)KeysFromItemFilter;
}
