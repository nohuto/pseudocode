/*
 * XREFs of ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180228F14
 * Callers:
 *     CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___ @ 0x18022907C (CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLA_ea_18022907C.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CApplicationData@DataPersistence@@QEAA@XZ @ 0x180229114 (--0CApplicationData@DataPersistence@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
        IUnknown **result,
        const wchar_t **<args_0>,
        PERSISTED_APPLICATION_DATA_FLAGS *<args_1>)
{
  DataPersistence::CApplicationData *v6; // rax
  int v7; // edi
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx

  *result = 0LL;
  v6 = (DataPersistence::CApplicationData *)operator new(0x58uLL, &std::nothrow);
  if ( v6 )
  {
    DataPersistence::CApplicationData::CApplicationData(v6);
    v8 = *<args_0>;
    v10 = v9;
    *(PERSISTED_APPLICATION_DATA_FLAGS *)(v9 + 80) = *<args_1>;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(v9 + 56),
           v8,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v10)(
             v10,
             &GUID_00000000_0000_0000_c000_000000000046,
             result);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
