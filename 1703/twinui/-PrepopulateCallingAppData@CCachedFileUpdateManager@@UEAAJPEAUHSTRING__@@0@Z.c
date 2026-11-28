/*
 * XREFs of ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803A9730
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803A93A8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CCachedFileUpdateManager::PrepopulateCallingAppData(
        CCachedFileUpdateManager *this,
        HSTRING stringCallingAppId,
        HSTRING stringCallingPackageFullName)
{
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v6; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(stringCallingPackageFullName, 0LL);
  v6 = WindowsGetStringRawBuffer(stringCallingAppId, 0LL);
  CCallerInformation::PopulateFromCallingProcess(
    (CCallerInformation *)&this[-1]._callerInformation.pszAppId,
    v6,
    StringRawBuffer);
  return 0LL;
}
