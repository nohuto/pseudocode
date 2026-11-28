/*
 * XREFs of EnumFindResource @ 0x1800234B4
 * Callers:
 *     EnumResourceNamesInternal @ 0x180022610 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180084294 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EnumFindResource(
        PVOID DllHandle,
        ULONG_PTR a2,
        ULONG_PTR a3,
        unsigned __int16 a4,
        __int16 a5,
        PIMAGE_RESOURCE_DATA_ENTRY *ResourceDataEntry)
{
  int v6; // eax
  PVOID v8; // rdx
  ULONG v9; // r9d
  ULONG v10; // ecx
  ULONG_PTR v11; // rax
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  if ( !DllHandle || !ResourceDataEntry )
    return -1073741811;
  if ( (a5 & 0x700) != 0 )
  {
    if ( (a5 & 8) != 0 )
      return LdrResFindResourceDirectory(DllHandle, a2, a3, ResourceDataEntry, 0LL, 0LL, 16);
    if ( (a5 & 0x100) == 0 )
    {
      ResourceInfo.Type = a2;
      if ( (a5 & 0x200) != 0 )
      {
        v6 = 1;
      }
      else
      {
        ResourceInfo.Name = a3;
        v6 = 2;
      }
    }
    v8 = DllHandle;
    v9 = v6;
    v10 = 18;
    return LdrFindResourceEx_U(v10, v8, &ResourceInfo, v9, ResourceDataEntry);
  }
  if ( (a5 & 8) == 0 )
  {
    v11 = a4;
    v9 = 3;
    ResourceInfo.Type = a2;
    v8 = DllHandle;
    ResourceInfo.Name = a3;
    ResourceInfo.Language = v11;
    v10 = 20;
    return LdrFindResourceEx_U(v10, v8, &ResourceInfo, v9, ResourceDataEntry);
  }
  return LdrResFindResource(DllHandle, a2, a3, a4, ResourceDataEntry, 0LL, 0LL, 0LL, 20);
}
