/*
 * XREFs of EQoSOpenUserPolicyRootKey @ 0x1C01E2164
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C01E1334 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSIsUserLoggedOn @ 0x1C01E20B4 (EQoSIsUserLoggedOn.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00A0F70 (RtlStringCbPrintfW.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

NTSTATUS __fastcall EQoSOpenUserPolicyRootKey(PSID Sid, NTSTRSAFE_PCWSTR pszFormat, PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  __int64 v7; // rdx
  SIZE_T v8; // rdx
  size_t v9; // rsi
  wchar_t *PoolWithTagPriority; // rax
  wchar_t *v11; // rbx
  NTSTATUS v12; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  ObjectAttributes.Length = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  result = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( pszFormat[v7] );
    v8 = (unsigned int)UnicodeString.MaximumLength + 2 + 2 * (_DWORD)v7;
    v9 = (unsigned int)v8;
    PoolWithTagPriority = (wchar_t *)ExAllocatePoolWithTagPriority(PagedPool, v8, 0x70535145u, LowPoolPriority);
    v11 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, v9);
      RtlStringCbPrintfW(v11, v9, pszFormat, UnicodeString.Buffer, *(_QWORD *)&UnicodeString.Length);
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v11);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v12 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v12 < 0 )
        *KeyHandle = 0LL;
      RtlFreeUnicodeString(&UnicodeString);
      ExFreePoolWithTag(v11, 0x70535145u);
      return v12;
    }
    else
    {
      RtlFreeUnicodeString(&UnicodeString);
      return -1073741801;
    }
  }
  return result;
}
