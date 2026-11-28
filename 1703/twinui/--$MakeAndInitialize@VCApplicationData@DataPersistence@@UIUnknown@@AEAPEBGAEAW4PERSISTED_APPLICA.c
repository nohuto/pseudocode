/*
 * XREFs of ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180246234
 * Callers:
 *     CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___ @ 0x1802463AC (CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLA_ea_1802463AC.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CApplicationData@DataPersistence@@QEAA@XZ @ 0x180246444 (--0CApplicationData@DataPersistence@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
        IUnknown **ppvObject,
        const wchar_t **arg1,
        PERSISTED_APPLICATION_DATA_FLAGS *arg2)
{
  __int64 v5; // rbx
  DataPersistence::CApplicationData *v7; // rax
  int v8; // edi
  const wchar_t *v9; // rdx
  __int64 v10; // rax

  *ppvObject = 0LL;
  v5 = 0LL;
  v7 = (DataPersistence::CApplicationData *)operator new(0x48uLL, &std::nothrow);
  if ( v7 )
  {
    DataPersistence::CApplicationData::CApplicationData(v7);
    v9 = *arg1;
    v5 = v10;
    *(PERSISTED_APPLICATION_DATA_FLAGS *)(v10 + 64) = *arg2;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(v10 + 40),
           v9,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             ppvObject);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
