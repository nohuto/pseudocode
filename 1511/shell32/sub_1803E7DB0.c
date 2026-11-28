/*
 * XREFs of sub_1803E7DB0 @ 0x1803E7DB0
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E86A0 (--_G-$CTaskWrapper@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803E9300 (-OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_.c)
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803E99D0 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_1803E7DB0(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 5);
  result = Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 4);
  v3 = a1[1];
  if ( v3 )
  {
    a1[1] = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
