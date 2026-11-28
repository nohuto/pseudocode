/*
 * XREFs of ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005FF78
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180060104 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 *     ?LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800E2620 (-LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUID.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18002BFC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003AF40 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18003EE00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18005ABFC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
        HANDLE hFile,
        unsigned int a2,
        DWORD a3,
        __int64 **a4)
{
  DWORD v5; // edi
  DWORD FileSize; // eax
  wil *v9; // rcx
  signed int result; // eax
  wil::details *v11; // rcx
  LPVOID *v12; // rdx
  wil::details *v13; // rcx
  signed int LastErrorFailHr; // ebx
  LPVOID *v15; // rax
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
      return -2147024883;
    if ( FileSize )
    {
LABEL_31:
      if ( !a2 || (liDistanceToMove.QuadPart = a2, SetFilePointerEx(hFile, (LARGE_INTEGER)a2, 0LL, 0)) )
      {
        std::string::string(lpBuffer, v5);
        v12 = lpBuffer;
        if ( v21 >= 0x10 )
          v12 = (LPVOID *)lpBuffer[0];
        if ( ReadFile(hFile, v12, v5, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead > v20 )
          {
            std::string::append((const void **)lpBuffer, NumberOfBytesRead - v20, 0LL);
          }
          else
          {
            v20 = NumberOfBytesRead;
            v15 = lpBuffer;
            if ( v21 >= 0x10 )
              v15 = (LPVOID *)lpBuffer[0];
            *((_BYTE *)v15 + NumberOfBytesRead) = 0;
          }
          std::string::operator=(a4, (__int64)lpBuffer);
          std::string::_Tidy_deallocate((__int64)lpBuffer);
          result = 0;
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v13);
          std::string::_Tidy_deallocate((__int64)lpBuffer);
          result = LastErrorFailHr;
        }
      }
      else
      {
        result = wil::details::GetLastErrorFailHr(v11);
      }
    }
    else
    {
      a4[2] = 0LL;
      if ( (unsigned __int64)a4[3] >= 0x10 )
        a4 = (__int64 **)*a4;
      *(_BYTE *)a4 = 0;
      result = 0;
    }
  }
  catch ( ... )
  {
    return wil::ResultFromCaughtException(v9);
  }
  return result;
}
