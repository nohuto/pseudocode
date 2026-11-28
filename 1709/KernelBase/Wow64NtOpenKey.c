/*
 * XREFs of Wow64NtOpenKey @ 0x18001FC44
 * Callers:
 *     LocalOpenCurrentConfig @ 0x18001CC60 (LocalOpenCurrentConfig.c)
 *     BaseRegOpenClassKeyRoot @ 0x18001D524 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x18001D9D0 (BaseRegGetBestAncestor.c)
 *     LocalBaseRegGetKeySecurity @ 0x18001F51C (LocalBaseRegGetKeySecurity.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18001F884 (LocalBaseRegDeleteKeyEx.c)
 *     OpenCombinedClassesRoot @ 0x18001FADC (OpenCombinedClassesRoot.c)
 *     LocalOpenUsers @ 0x18001FBF0 (LocalOpenUsers.c)
 *     ClassKeyCountSubKeys @ 0x180020410 (ClassKeyCountSubKeys.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18003E0F0 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalBaseRegOpenKey @ 0x18003FEC0 (LocalBaseRegOpenKey.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800E9F70 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x1800402E0 (ConstructKernelKeyPath.c)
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
  char v16; // [rsp+50h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  char v18; // [rsp+B8h] [rbp+6Fh] BYREF

  v6 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v6;
  result = ConstructKernelKeyPath(
             a2,
             (unsigned int)&ObjectAttributes,
             (unsigned int)&KeySetInformation,
             (unsigned int)&v16,
             (__int64)&v18,
             (__int64)&P);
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
