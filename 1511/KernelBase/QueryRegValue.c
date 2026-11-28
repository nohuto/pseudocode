/*
 * XREFs of QueryRegValue @ 0x1800295A0
 * Callers:
 *     sub_1800017E4 @ 0x1800017E4 (sub_1800017E4.c)
 *     CheckGroupPolicyEnabled @ 0x180006830 (CheckGroupPolicyEnabled.c)
 *     _GetMUIStringFromCache @ 0x18000DA70 (_GetMUIStringFromCache.c)
 *     ValidateLocaleRegistryKey @ 0x18002924C (ValidateLocaleRegistryKey.c)
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C974 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180038248 (QueryRegSortVersionDll.c)
 *     GetCPFileNameFromRegistry @ 0x1800425D0 (GetCPFileNameFromRegistry.c)
 *     GetUserGeoID @ 0x180067C30 (GetUserGeoID.c)
 *     GetTwoDigitYearInfo @ 0x18006B724 (GetTwoDigitYearInfo.c)
 *     CheckRestrictedLocaleList @ 0x1800A465C (CheckRestrictedLocaleList.c)
 *     IsValidLanguageGroup @ 0x1800A5150 (IsValidLanguageGroup.c)
 *     GetMacCodePage @ 0x1800AA680 (GetMacCodePage.c)
 *     IsValidSortId @ 0x1800AABF4 (IsValidSortId.c)
 *     GetCodePageDLLPathName @ 0x1800AD1E4 (GetCodePageDLLPathName.c)
 * Callees:
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall QueryRegValue(HANDLE KeyHandle, const WCHAR *a2, void **a3, unsigned int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // rbx
  size_t Length; // rdi
  void *v10; // rsi
  NTSTATUS v11; // edi
  _BYTE *v12; // rcx
  int v13; // eax
  PVOID Heap; // rax
  size_t v16; // r8
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp+20h] BYREF

  v6 = a6;
  Length = a4;
  v10 = 0LL;
  if ( a6 )
    *a6 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  memset_0(*a3, 0, Length);
  v11 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, *a3, Length, &ResultLength);
  if ( v11 == -2147483643 && v6 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v10 = Heap;
    if ( !Heap )
      return 3221225495LL;
    v16 = ResultLength;
    *a3 = Heap;
    memset_0(Heap, 0, v16);
    v11 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, *a3, ResultLength, &ResultLength);
    *v6 = 1;
  }
  v12 = *a3;
  v13 = *((_DWORD *)*a3 + 1);
  if ( v13 != a5 )
    v11 = -1073741492;
  if ( v11 < 0 )
    goto LABEL_27;
  if ( v13 == 1
    && ((v12[12] & 1) != 0
     || *((_DWORD *)v12 + 3) < 2u
     || *(_WORD *)&v12[2 * ((unsigned __int64)*((unsigned int *)v12 + 3) >> 1) - 2 + *((unsigned int *)v12 + 2)]) )
  {
    v11 = -1073741492;
  }
  if ( v11 >= 0 )
    return 0LL;
LABEL_27:
  if ( v6 && *v6 )
  {
    if ( v10 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    *v6 = 0;
  }
  return (unsigned int)v11;
}
