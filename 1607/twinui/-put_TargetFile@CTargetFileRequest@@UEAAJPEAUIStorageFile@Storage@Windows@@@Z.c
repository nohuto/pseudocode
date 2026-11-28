/*
 * XREFs of ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18047CE20
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18047B6FC (-ContinueOnCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z @ 0x18047BE58 (-GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590804 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTargetFileRequest::put_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int CallingProcessPackageFamilyName; // esi
  CallerIdentity *v5; // rbx
  unsigned __int16 **v6; // rdx
  _BYTE v8[80]; // [rsp+30h] [rbp-58h] BYREF

  if ( *((_BYTE *)this + 24) )
  {
    CallingProcessPackageFamilyName = -2147483634;
  }
  else
  {
    v5 = (CTargetFileRequest *)((char *)this + 376);
    CoTaskMemFree(*((LPVOID *)this + 47));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v5, v6);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 48, (__int64)a2);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 64),
    (wil::ActivityThreadWatcher *)v8);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(
    (CTargetFileRequest *)((char *)this + 64),
    CallingProcessPackageFamilyName);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
  return (unsigned int)CallingProcessPackageFamilyName;
}
