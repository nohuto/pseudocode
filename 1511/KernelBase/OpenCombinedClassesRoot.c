/*
 * XREFs of OpenCombinedClassesRoot @ 0x18005E4AC
 * Callers:
 *     OpenClassesRootInternal @ 0x18005E390 (OpenClassesRootInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18002136C (Wow64NtOpenKey.c)
 */

NTSTATUS __fastcall OpenCombinedClassesRoot(ACCESS_MASK a1, HANDLE *a2, void *a3)
{
  NTSTATUS result; // eax
  int v7; // eax
  int v8; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  _UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  __int128 v14; // [rsp+70h] [rbp-10h]

  result = RtlFormatCurrentUserKeyPath(&KeyPath);
  if ( result >= 0 )
  {
    DestinationString.MaximumLength = KeyPath.MaximumLength + 18;
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                       NtCurrentPeb()->ProcessHeap,
                                       0,
                                       (unsigned __int16)(KeyPath.MaximumLength + 18));
    if ( DestinationString.Buffer )
    {
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      *((_QWORD *)&v11 + 1) = 0LL;
      LODWORD(v11) = 48;
      v13 = 64;
      p_DestinationString = &DestinationString;
      v14 = 0LL;
      if ( a3 )
        v7 = Wow64NtOpenKey(a2, a1, &v11, 0, a3);
      else
        v7 = Wow64NtOpenKey(a2, a1, &v11, 0, 0LL);
      v8 = v7;
      RtlFreeUnicodeString(&DestinationString);
      RtlFreeUnicodeString(&KeyPath);
      if ( v8 >= 0 )
        *a2 = (HANDLE)((unsigned __int64)*a2 | 2);
      return v8;
    }
    else
    {
      RtlFreeUnicodeString(&KeyPath);
      return -1073741670;
    }
  }
  return result;
}
