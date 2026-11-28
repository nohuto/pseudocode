/*
 * XREFs of ?OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18040E6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@Z @ 0x18040D138 (--$QueueTask@V_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::__lambda_55bf6802bd4e9b1193c889a8f208b8c5_ @ 0x18040D28C (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--__lambda_55bf6802bd4e9b1193c889a8f208b8c5_.c)
 */

__int64 __fastcall CFilePlaceholder::OpenPrimaryStreamAsyncWithQos(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+44h] [rbp-1Ch]
  int v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h] BYREF

  if ( *(_QWORD *)(a1 + 96) )
  {
    if ( (a4 & 0x1000) == 0 || (a4 & 0x10000) != 0 )
    {
      v10 = a1 - 16;
      v15 = a1 - 16;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
      v15 = a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
      v16 = a6;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
      v17 = v10;
      v18 = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
      v19 = a3;
      v20 = a2;
      v21 = a4;
      v22 = a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
      v23 = a6;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v23);
      v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_55bf6802bd4e9b1193c889a8f208b8c5_>(
             v12,
             v11,
             v13,
             (__int64)&v17);
      lambda_55bf6802bd4e9b1193c889a8f208b8c5_::__lambda_55bf6802bd4e9b1193c889a8f208b8c5_(&v17);
      if ( v9 < 0 && a5 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a5 + 48LL))(a5, (unsigned int)v9, 0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    return (unsigned int)-2144927472;
  }
  return (unsigned int)v9;
}
