/*
 * XREFs of ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180343064
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_566a5675442251a4593ca1b5ae59a662_@@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_566a5675442251a4593ca1b5ae59a662_@@AEBQEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1803432A8 (--$s_EnumAdaptor@V_lambda_566a5675442251a4593ca1b5ae59a662_@@@-$CSimpleHashTable@PEBGW4PERSISTED.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CApplicationData@DataPersistence@@QEAA@XZ @ 0x180343344 (--0CApplicationData@DataPersistence@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
        _QWORD *a1,
        __int64 *a2,
        _DWORD *a3)
{
  _DWORD *v5; // rbx
  void *v7; // rax
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  if ( v7 )
  {
    v9 = DataPersistence::CApplicationData::CApplicationData((DataPersistence::CApplicationData *)v7);
    v10 = *a2;
    v5 = (_DWORD *)v9;
    LODWORD(v9) = *a3;
    v13 = 0LL;
    v5[16] = v9;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)(v5 + 10),
           v10,
           0xFFFFFFFFFFFFFFFFuLL,
           v11);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  if ( v5 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
