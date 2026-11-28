/*
 * XREFs of ?_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1804098AC
 * Callers:
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180409AF4 (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180405144 (--$CreateRefCountedObj@VString@Internal@Windows@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VString@In.c)
 *     ??$MakeAsyncOperation@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@W4BackgroundAccessStatus@Background@ApplicationModel@3@VComTaskPoolHandler@23@V_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@AEBV_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_@@@Z @ 0x180408190 (--$MakeAsyncOperation@V-$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windo.c)
 */

__int64 __fastcall CLockScreenStatics::_CreateAsyncOperation(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        __int64 *a4)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  const unsigned __int16 *v14; // [rsp+70h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a1;
  *a4 = 0LL;
  CreateRefCountedObj<Windows::Internal::String>(&v13);
  v6 = v13;
  if ( v13 )
    v7 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(v13 + 8), &v14);
  else
    v7 = -2147024882;
  if ( v7 >= 0 )
  {
    v11 = a2;
    v12 = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
    v10[2] = 0;
    v10[0] = 1;
    v10[1] = 4;
    v7 = Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,enum Windows::ApplicationModel::Background::BackgroundAccessStatus,Windows::Internal::ComTaskPoolHandler,_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_>(
           (__int64)v10,
           a4,
           v8,
           &v11);
    if ( !v6 )
      return (unsigned int)v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
