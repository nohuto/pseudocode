/*
 * XREFs of Wow64NtOpenKey @ 0x18002DE10
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001294 (ClassKeyCountSubKeys.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18002C4B0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetBestAncestor @ 0x180062880 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x180062AE4 (BaseRegOpenClassKeyRoot.c)
 *     OpenCombinedClassesRoot @ 0x18006342C (OpenCombinedClassesRoot.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800CB028 (BaseRegMapClassOnAccessDenied.c)
 *     OpenCurrentConfigInternal @ 0x1800CBEA8 (OpenCurrentConfigInternal.c)
 *     OpenLocalMachineInternal @ 0x1800CBF28 (OpenLocalMachineInternal.c)
 *     OpenUsersInternal @ 0x1800CBF94 (OpenUsersInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800CC758 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800CCE2C (BaseRegDeleteKeyExInternal.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800CD370 (BaseRegGetKeySecurityOldInternal.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18002DF30 (ConstructKernelKeyPath.c)
 */

__int64 __fastcall Wow64NtOpenKey(HANDLE *a1, ACCESS_MASK a2, _OWORD *a3, ULONG a4, HANDLE TransactionHandle)
{
  __int128 v6; // xmm1
  __int64 result; // rax
  NTSTATUS v10; // eax
  int v11; // ebx
  NTSTATUS v12; // esi
  int KeySetInformation; // [rsp+30h] [rbp-68h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-60h] BYREF
  PVOID P; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-40h] BYREF
  char v18; // [rsp+B0h] [rbp+18h] BYREF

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
