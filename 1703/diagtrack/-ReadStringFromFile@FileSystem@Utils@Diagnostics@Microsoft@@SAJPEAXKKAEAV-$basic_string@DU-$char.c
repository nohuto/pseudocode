/*
 * XREFs of ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005CDA8
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005CD04 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180072DF0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x1800283B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800288F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005CFD8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
        HANDLE hFile,
        unsigned int a2,
        DWORD a3,
        _QWORD *a4)
{
  DWORD v5; // edi
  DWORD FileSize; // eax
  wil *v9; // rcx
  LPVOID *v10; // rdx
  wil::details *v11; // rcx
  LPVOID *v12; // rax
  __int64 result; // rax
  wil::details *v14; // rcx
  unsigned int LastErrorFailHr; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-68h] BYREF
  LARGE_INTEGER liDistanceToMove; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+40h] [rbp-58h]
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-40h]
  unsigned __int64 v21; // [rsp+60h] [rbp-38h]

  v18 = -2LL;
  v5 = a3;
  try
  {
    if ( a3 != -1 )
      goto LABEL_31;
    FileSize = GetFileSize(hFile, 0LL);
    v5 = FileSize;
    if ( FileSize == -1 )
      return 2147942413LL;
    if ( !FileSize )
    {
      a4[2] = 0LL;
      if ( a4[3] >= 0x10uLL )
        a4 = (_QWORD *)*a4;
      *(_BYTE *)a4 = 0;
      result = 0LL;
    }
    else
    {
LABEL_31:
      if ( !a2 || (liDistanceToMove.QuadPart = a2, SetFilePointerEx(hFile, (LARGE_INTEGER)a2, 0LL, 0)) )
      {
        std::string::string((__int64 *)lpBuffer, v5);
        v10 = lpBuffer;
        if ( v21 >= 0x10 )
          v10 = (LPVOID *)lpBuffer[0];
        if ( ReadFile(hFile, v10, v5, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead > v20 )
          {
            std::string::append((__int64 *)lpBuffer, NumberOfBytesRead - v20, 0);
          }
          else
          {
            v20 = NumberOfBytesRead;
            v12 = lpBuffer;
            if ( v21 >= 0x10 )
              v12 = (LPVOID *)lpBuffer[0];
            *((_BYTE *)v12 + NumberOfBytesRead) = 0;
          }
          std::string::operator=((__int64)a4, (__int64)lpBuffer);
          std::string::_Tidy_deallocate_only((__int64)lpBuffer);
          result = 0LL;
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v11);
          std::string::_Tidy_deallocate_only((__int64)lpBuffer);
          result = LastErrorFailHr;
        }
      }
      else
      {
        result = wil::details::GetLastErrorFailHr(v14);
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v9);
  }
  return result;
}
