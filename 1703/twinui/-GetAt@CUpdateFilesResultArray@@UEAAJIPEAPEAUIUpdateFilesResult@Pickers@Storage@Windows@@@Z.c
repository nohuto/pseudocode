/*
 * XREFs of ?GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x1803A8690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803A57D0 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUpdateFilesResultArray::GetAt(
        CUpdateFilesResultArray *this,
        unsigned int index,
        Windows::Storage::Pickers::IUpdateFilesResult **ppResult)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  int updated; // ebx
  Microsoft::WRL::ComPtr<IFileUpdateResult> spResult; // [rsp+60h] [rbp+8h] BYREF
  IStreamedFileDataRequestedCallback *arg2; // [rsp+70h] [rbp+18h] BYREF
  IFileUpdateResult *arg1; // [rsp+78h] [rbp+20h] BYREF

  v4 = index;
  *ppResult = 0LL;
  spResult.ptr_ = 0LL;
  v6 = *(_QWORD *)&this->gap18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResult);
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IFileUpdateResult> *))(*(_QWORD *)v6 + 32LL))(
              v6,
              (unsigned int)v4,
              &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
              &spResult);
  if ( updated >= 0 )
  {
    arg2 = *(IStreamedFileDataRequestedCallback **)(this->refCount_.refCount + 8 * v4);
    arg1 = spResult.ptr_;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
                ppResult,
                &arg1,
                &arg2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResult);
  return (unsigned int)updated;
}
