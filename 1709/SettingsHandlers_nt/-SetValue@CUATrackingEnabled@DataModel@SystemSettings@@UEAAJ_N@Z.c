/*
 * XREFs of ?SetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801A44C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUATrackingEnabled::SetValue(
        SystemSettings::DataModel::CUATrackingEnabled *this,
        char a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // r8
  unsigned __int32 v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = *(const WCHAR **)(*((_QWORD *)this + 12) + 24LL);
  pvData = a2 != 0;
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         v3,
         4u,
         &pvData,
         4u);
  if ( v4 )
    return (unsigned int)wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0xF4,
                           (__int64)"internal\\onecoreuapshell\\private\\inc\\uem.h",
                           (const char *)v4);
  return v2;
}
