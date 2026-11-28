/*
 * XREFs of ?get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800909F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008A72C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::get_Id(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        HSTRING *a2)
{
  HSTRING v3; // rbx
  __int64 v4; // rdi
  int v5; // edi
  unsigned __int16 *v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]
  HSTRING v10; // [rsp+50h] [rbp+10h] BYREF

  v3 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = *((_QWORD *)this + 28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v4 + 48LL))(v4, &v7);
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    if ( v7 )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&v10, (const WCHAR *)v7);
      v3 = v10;
    }
    else
    {
      v5 = -2147467261;
    }
    *a2 = v3;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v5;
}
