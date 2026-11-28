/*
 * XREFs of ?ItemStore_TransferUpdateItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIItemStoreOwner@@1@Z @ 0x1802FC160
 * Callers:
 *     ?_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z @ 0x18049159C (-_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ItemStore_MarkPropertyCacheDirty@@YAXPEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1802FBF0C (-ItemStore_MarkPropertyCacheDirty@@YAXPEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 */

__int64 __fastcall ItemStore_TransferUpdateItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IItemStoreOwner *a3,
        const struct tagITEMKEY *a4)
{
  int v8; // r14d
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // esi
  __int64 v13; // [rsp+40h] [rbp-49h] BYREF
  __int64 v14; // [rsp+48h] [rbp-41h] BYREF
  __int64 v15; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-31h] BYREF
  BOOL v17; // [rsp+5Ch] [rbp-2Dh] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v19[24]; // [rsp+68h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-9h] BYREF

  v8 = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, __int64 *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &v15);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, BOOL *))(*(_QWORD *)a1 + 40LL))(
           a1,
           a2,
           &v17);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemStoreOwner *, const struct tagITEMKEY *, _BYTE *))(*(_QWORD *)a3 + 40LL))(
             a3,
             a4,
             v18);
      if ( v8 >= 0 )
      {
        v9 = v17;
        if ( (unsigned __int8)(v18[0] & 2) >> 1 != (unsigned __int8)(v17 & 2) >> 1 )
          v9 = v17 | 2;
        v10 = (*(__int64 (__fastcall **)(struct IItemStoreOwner *, const struct tagITEMKEY *, __int64, _QWORD, BOOL))(*(_QWORD *)a3 + 152LL))(
                a3,
                a4,
                v15,
                v9,
                v17);
        v11 = 0;
        v8 = v10;
        if ( v10 >= 0 )
        {
          ItemStore_MarkPropertyCacheDirty(a3, a4);
          if ( (*(int (__fastcall **)(struct IItemStore *, _QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
                 a1,
                 0LL,
                 a2,
                 0LL,
                 0LL,
                 0,
                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                 &v13) >= 0 )
          {
            if ( (*(int (__fastcall **)(struct IItemStoreOwner *, _QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)a3 + 80LL))(
                   a3,
                   0LL,
                   a4,
                   0LL,
                   0LL,
                   0,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v14) < 0 )
            {
              (*(void (__fastcall **)(struct IItemStoreOwner *, _QWORD, const struct tagITEMKEY *, __int64))(*(_QWORD *)a3 + 160LL))(
                a3,
                0LL,
                a4,
                v13);
            }
            else
            {
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v16) >= 0 && v16 )
              {
                do
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v13 + 32LL))(v13, v11, v19) >= 0
                    && (*(int (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v13 + 40LL))(v13, v19, &pvar) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v14 + 48LL))(v14, v19, &pvar);
                    PropVariantClear(&pvar);
                  }
                  ++v11;
                }
                while ( v11 < v16 );
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
