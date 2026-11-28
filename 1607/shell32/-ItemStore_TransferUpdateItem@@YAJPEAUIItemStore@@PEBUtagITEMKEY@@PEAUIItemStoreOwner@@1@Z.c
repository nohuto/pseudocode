/*
 * XREFs of ?ItemStore_TransferUpdateItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIItemStoreOwner@@1@Z @ 0x1803BF5A4
 * Callers:
 *     ?_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z @ 0x18046C75C (-_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ItemStore_MarkPropertyCacheDirty@@YAXPEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1803BF3B8 (-ItemStore_MarkPropertyCacheDirty@@YAXPEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 */

__int64 __fastcall ItemStore_TransferUpdateItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IItemStoreOwner *a3,
        const struct tagITEMKEY *a4)
{
  int v8; // edi
  __int64 v9; // r9
  unsigned int i; // ebx
  __int64 v12; // [rsp+50h] [rbp-39h] BYREF
  __int64 v13; // [rsp+58h] [rbp-31h] BYREF
  __int64 v14; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v16; // [rsp+6Ch] [rbp-1Dh] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v18[24]; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+7h] BYREF

  v8 = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, __int64 *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, unsigned int *))(*(_QWORD *)a1 + 40LL))(
           a1,
           a2,
           &v16);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IItemStoreOwner *, const struct tagITEMKEY *, _BYTE *))(*(_QWORD *)a3 + 40LL))(
             a3,
             a4,
             v17);
      if ( v8 >= 0 )
      {
        v9 = v16;
        if ( (unsigned __int8)(v17[0] & 2) >> 1 != (unsigned __int8)(v16 & 2) >> 1 )
          v9 = v16 | 2;
        v8 = (*(__int64 (__fastcall **)(struct IItemStoreOwner *, const struct tagITEMKEY *, __int64, __int64, unsigned int))(*(_QWORD *)a3 + 152LL))(
               a3,
               a4,
               v14,
               v9,
               v16);
        if ( v8 >= 0 )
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
                 &v12) >= 0 )
          {
            if ( (*(int (__fastcall **)(struct IItemStoreOwner *, _QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)a3 + 80LL))(
                   a3,
                   0LL,
                   a4,
                   0LL,
                   0LL,
                   0,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v13) < 0 )
            {
              (*(void (__fastcall **)(struct IItemStoreOwner *, _QWORD, const struct tagITEMKEY *, __int64))(*(_QWORD *)a3 + 160LL))(
                a3,
                0LL,
                a4,
                v12);
            }
            else
            {
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v15) >= 0 )
              {
                for ( i = 0; i < v15; ++i )
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, i, v18) >= 0
                    && (*(int (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, v18, &pvar) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v13 + 48LL))(v13, v18, &pvar);
                    PropVariantClear(&pvar);
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
