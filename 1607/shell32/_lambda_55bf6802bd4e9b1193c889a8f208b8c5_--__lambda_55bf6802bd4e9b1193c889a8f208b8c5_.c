/*
 * XREFs of _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::__lambda_55bf6802bd4e9b1193c889a8f208b8c5_ @ 0x18040D28C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18040DB10 (--_E-$CTaskWrapper@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18040E6E0 (-OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_.c)
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18040ED00 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_55bf6802bd4e9b1193c889a8f208b8c5_::__lambda_55bf6802bd4e9b1193c889a8f208b8c5_(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 5);
  result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 4);
  v3 = a1[1];
  if ( v3 )
  {
    a1[1] = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
