/*
 * XREFs of ?put_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D43A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedLaunchUriRequest::put_TargetApplicationUserModelId(
        CCachedLaunchUriRequest *this,
        HSTRING__ *value)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING__ *str; // [rsp+38h] [rbp+10h] BYREF

  str = value;
  if ( (*(_BYTE *)&this->_configuration & 4) == 0 )
  {
    v2 = -2147024891;
    v3 = 154;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v3,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = Microsoft::WRL::Wrappers::HString::Set(&this->_targetAumid, &str);
  if ( v2 < 0 )
  {
    v3 = 155;
    goto LABEL_3;
  }
  return 0LL;
}
