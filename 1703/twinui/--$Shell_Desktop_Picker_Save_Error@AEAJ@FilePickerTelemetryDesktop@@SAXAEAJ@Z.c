/*
 * XREFs of ??$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z @ 0x1803ABADC
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803BB480 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18038891C (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

void __fastcall FilePickerTelemetryDesktop::Shell_Desktop_Picker_Save_Error<long &>(
        wil::details::static_lazy<FileExplorerLogging> *HRESULT_Value)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  int Ptr; // eax
  int v5; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-50h] BYREF

  m_providerHandle = wil::details::static_lazy<FileExplorerLogging>::get(
                       HRESULT_Value,
                       (int (__fastcall *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      Ptr = (int)HRESULT_Value->m_initOnce.Ptr;
      _TlgData[2].Reserved = 0;
      v5 = Ptr;
      _TlgData[2].Ptr = (unsigned __int64)&v5;
      _TlgData[2].Size = 4;
      TlgWrite(
        v3,
        (char *)&`FilePickerTelemetryDesktop::Shell_Desktop_Picker_Save_Error<long &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
