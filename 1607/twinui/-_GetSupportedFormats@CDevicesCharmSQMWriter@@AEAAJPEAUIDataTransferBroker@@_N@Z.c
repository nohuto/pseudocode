/*
 * XREFs of ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x1804E3A0C
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1804E3844 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x1804E37B4 (-_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_GetSupportedFormats(
        CDevicesCharmSQMWriter *this,
        struct IDataTransferBroker *a2,
        char a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  int v8; // r14d
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rax
  int v12; // eax
  unsigned __int16 *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = 0;
  v17 = 0;
  v8 = 0;
  if ( a3 )
    v9 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, unsigned int *))(v3 + 88))(a2, &v17);
  else
    v9 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, unsigned int *))(v3 + 72))(a2, &v17);
  if ( v9 < 0 )
    return (unsigned int)-2147467259;
  v10 = 0;
  if ( !v17 )
    return (unsigned int)-2147467259;
  do
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v11 = *(_QWORD *)a2;
    v15 = -1LL;
    v16 = -1LL;
    if ( a3 )
      v12 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, unsigned __int16 **))(v11 + 96))(
              a2,
              v10,
              &v14);
    else
      v12 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, unsigned __int16 **))(v11 + 80))(
              a2,
              v10,
              &v14);
    if ( v12 >= 0 && (int)CDevicesCharmSQMWriter::_AddFormat(this, (size_t *)v14) >= 0 )
      ++v8;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    ++v10;
  }
  while ( v10 < v17 );
  if ( !v8 )
    return (unsigned int)-2147467259;
  return v4;
}
