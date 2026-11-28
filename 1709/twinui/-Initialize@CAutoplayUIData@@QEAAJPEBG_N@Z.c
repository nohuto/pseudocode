/*
 * XREFs of ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x1801C4DF0
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801C5164 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x1801C5310 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CAutoplayUIData::Initialize(CAutoplayUIData *this, const wchar_t *pszDeviceID, bool fVolumeDevice)
{
  int v6; // eax
  unsigned int v7; // ebx
  HDEVINFO DeviceInfoList; // rax
  void *v9; // rdi
  signed int LastError; // eax

  v6 = StringCchCopyW(this->szDriveOrDeviceID, 0x104uLL, pszDeviceID);
  this->_fVolumeDevice = fVolumeDevice;
  v7 = v6;
  if ( v6 >= 0 && !fVolumeDevice )
  {
    DeviceInfoList = SetupDiCreateDeviceInfoList(0LL, 0LL);
    v9 = DeviceInfoList;
    if ( DeviceInfoList == (HDEVINFO)-1LL )
      return (unsigned int)ResultFromKnownLastError();
    this->_sdid.cbSize = 32;
    if ( SetupDiOpenDeviceInterfaceW(DeviceInfoList, pszDeviceID, 0, &this->_sdid) )
    {
      this->sdd.cbSize = 32;
      if ( SetupDiGetDeviceInterfaceDetailW(v9, &this->_sdid, 0LL, 0, 0LL, &this->sdd) )
        goto LABEL_11;
      LastError = GetLastError();
      if ( LastError == 122 )
        goto LABEL_11;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
LABEL_11:
        SetupDiDestroyDeviceInfoList(v9);
        return v7;
      }
    }
    else
    {
      LastError = ResultFromKnownLastError();
    }
    v7 = LastError;
    goto LABEL_11;
  }
  return v7;
}
