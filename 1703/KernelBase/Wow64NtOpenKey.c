/*
 * XREFs of Wow64NtOpenKey @ 0x18007E994
 * Callers:
 *     BaseRegOpenClassKeyFromLocation @ 0x18003A0E0 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalBaseRegOpenKey @ 0x18003BA30 (LocalBaseRegOpenKey.c)
 *     ClassKeyCountSubKeys @ 0x18007B02C (ClassKeyCountSubKeys.c)
 *     BaseRegOpenClassKeyRoot @ 0x18007C33C (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x18007C4BC (BaseRegGetBestAncestor.c)
 *     LocalBaseRegGetKeySecurity @ 0x18007E27C (LocalBaseRegGetKeySecurity.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18007E5E0 (LocalBaseRegDeleteKeyEx.c)
 *     OpenCombinedClassesRoot @ 0x18007E82C (OpenCombinedClassesRoot.c)
 *     LocalOpenUsers @ 0x18007E940 (LocalOpenUsers.c)
 *     LocalOpenCurrentConfig @ 0x18007EE30 (LocalOpenCurrentConfig.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800E059C (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18003C2E0 (ConstructKernelKeyPath.c)
 */

__int64 __fastcall Wow64NtOpenKey(HANDLE *a1, ACCESS_MASK a2, _OWORD *a3, ULONG a4, HANDLE TransactionHandle)
{
  __int128 v6; // xmm1
  __int64 result; // rax
  NTSTATUS v10; // eax
  int v11; // ebx
  NTSTATUS v12; // edi
  int KeySetInformation; // [rsp+38h] [rbp-11h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-9h] BYREF
  PVOID P; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  bool v18; // [rsp+B8h] [rbp+6Fh] BYREF

  v6 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v6;
  result = ConstructKernelKeyPath(
             a2,
             (__int64)&ObjectAttributes,
             &KeySetInformation,
             (__int64)v16,
             &v18,
             (_UNICODE_STRING **)&P);
  if ( (int)result >= 0 )
  {
    if ( TransactionHandle )
      v10 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, a4, TransactionHandle);
    else
      v10 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, a4);
    v11 = v10;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v11 >= 0 )
    {
      if ( v18 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v12 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v12 < 0 )
          {
            NtClose(KeyHandle);
            return (unsigned int)v12;
          }
        }
      }
      *a1 = KeyHandle;
    }
    return (unsigned int)v11;
  }
  return result;
}
