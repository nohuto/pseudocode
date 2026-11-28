/*
 * XREFs of ?GetProperty@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180031CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler::GetProperty(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  const unsigned __int16 *v6; // r8
  HSTRING *v7; // r8
  int Boolean; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v12; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802AE698, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802AE6B8, v6) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(&word_1802AE6B4, a3);
      v9 = Boolean;
      if ( Boolean < 0 )
      {
        v10 = 413LL;
        goto LABEL_12;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802AE6D0, v12) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
      v9 = Boolean;
      if ( Boolean < 0 )
      {
        v10 = 417LL;
        goto LABEL_12;
      }
    }
    goto LABEL_13;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  Boolean = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_UpgradeLink",
              &string,
              v7);
  v5 = string;
  v9 = Boolean;
  if ( Boolean >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
    v9 = Boolean;
    if ( Boolean < 0 )
    {
      v10 = 409LL;
      goto LABEL_12;
    }
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
  v10 = 408LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
    (const char *)(unsigned int)Boolean);
LABEL_14:
  WindowsDeleteString(v5);
  return v9;
}
