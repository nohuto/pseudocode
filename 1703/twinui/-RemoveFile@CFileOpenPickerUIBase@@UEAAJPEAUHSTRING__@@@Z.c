/*
 * XREFs of ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z @ 0x180391940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@PEBG@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x18038E6D4 (--$Start@PEBG@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@SA-AV01@$$QEAPEBG@Z.c)
 *     ??1PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18038F830 (--1PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1803906D0 (-EnsureApplicationId@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180391DEC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x180392A1C (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileOpenPickerUIBase::RemoveFile(CFileOpenPickerUIBase *this, HSTRING__ *hstrId)
{
  HRESULT v4; // eax
  bool v5; // r8
  unsigned int v6; // ebx
  HRESULT v7; // eax
  wchar_t *v9[2]; // [rsp+20h] [rbp-168h] BYREF
  FilePickerTelemetryDesktop::PickerProviderRemoveFile telemetryRemoveFile; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v9[1] = (wchar_t *)-2LL;
  v4 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId(this);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v9[0] = this->m_applicationId._pszStringData;
    FilePickerTelemetryDesktop::PickerProviderRemoveFile::Start<unsigned short const *>(
      &telemetryRemoveFile,
      (const wchar_t **)v9,
      v5);
    v7 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_RemoveFromBasket(
           this,
           hstrId);
    v6 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &telemetryRemoveFile,
        0);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x65u,
        "shell\\twinui\\picker\\apptoapp\\filepickerbasket.cpp",
        v7);
    }
    FilePickerTelemetryDesktop::PickerProviderRemoveFile::~PickerProviderRemoveFile(&telemetryRemoveFile);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x63u,
      "shell\\twinui\\picker\\apptoapp\\filepickerbasket.cpp",
      v4);
  }
  return v6;
}
