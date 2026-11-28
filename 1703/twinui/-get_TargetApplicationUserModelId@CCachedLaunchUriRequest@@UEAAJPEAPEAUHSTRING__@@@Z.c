/*
 * XREFs of ?get_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D3D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedLaunchUriRequest::get_TargetApplicationUserModelId(
        CCachedLaunchUriRequest *this,
        HSTRING__ **value)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *value = 0LL;
  v2 = WindowsDuplicateString(this->_targetAumid.hstr_, value);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x94u,
    "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    v2);
  return v3;
}
