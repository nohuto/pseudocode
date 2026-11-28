/*
 * XREFs of Wow64NtOpenKey @ 0x18002136C
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001B10 (ClassKeyCountSubKeys.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18001E3E0 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalBaseRegOpenKey @ 0x180020280 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegGetKeySecurity @ 0x180022050 (LocalBaseRegGetKeySecurity.c)
 *     LocalBaseRegDeleteKeyEx @ 0x180054BC0 (LocalBaseRegDeleteKeyEx.c)
 *     BaseRegGetBestAncestor @ 0x180055368 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x180056798 (BaseRegOpenClassKeyRoot.c)
 *     OpenCombinedClassesRoot @ 0x18005E4AC (OpenCombinedClassesRoot.c)
 *     LocalOpenUsers @ 0x180060450 (LocalOpenUsers.c)
 *     LocalOpenCurrentConfig @ 0x180071100 (LocalOpenCurrentConfig.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800C85F8 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x180020730 (ConstructKernelKeyPath.c)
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
