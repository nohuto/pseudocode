/*
 * XREFs of ?SetValue@CContextualReadingSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007DE20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CContextualReadingSetting::SetValue(
        SystemSettings::DataModel::CContextualReadingSetting *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // r14
  const WCHAR *v5; // rdx
  __int64 i; // rdi
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // r8
  unsigned __int32 v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pvData; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    v4 = *((_QWORD *)this + 27);
    for ( i = *((_QWORD *)this + 26); i != v4; i += 40LL )
    {
      v5 = *(_QWORD *)(i + 24) < 8uLL ? (const WCHAR *)i : *(const WCHAR **)i;
      if ( SystemSettings::DataModel::IsHstringEqual(a2, v5, a3) )
        break;
    }
    if ( i == *((_QWORD *)this + 27) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x392,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
    else
    {
      v9 = *((_QWORD *)this + 10);
      pvData = *(_DWORD *)(i + 32);
      v10 = SHSetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Narrator\\NoRoam",
              *(LPCWSTR *)(v9 + 24),
              4u,
              &pvData,
              4u);
      if ( v10 )
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x39D,
                   (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                   (const char *)v10);
      }
      else
      {
        *((_QWORD *)this + 25) = i;
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3A1,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v7);
  }
  return result;
}
