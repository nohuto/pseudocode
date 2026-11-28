/*
 * XREFs of ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800B149C
 * Callers:
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x18004A14C (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x180057F4C (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 *     ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801AE310 (-ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801AE3F0 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x1801AEBB4 (-SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z.c)
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1801D2924 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Win.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801E362C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180385330 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1803854E0 (-SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x18039A5B0 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1803BA3C0 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x18043C748 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::Initialize(Windows::Internal::String *this, HSTRING *other)
{
  HRESULT v3; // ebx
  HSTRING__ *hstring; // rcx
  HSTRING__ *local; // [rsp+30h] [rbp+8h] BYREF

  v3 = WindowsDuplicateString(*other, &local);
  if ( v3 >= 0 )
  {
    hstring = this->_hstring;
    this->_hstring = local;
    WindowsDeleteString(hstring);
  }
  return (unsigned int)v3;
}
