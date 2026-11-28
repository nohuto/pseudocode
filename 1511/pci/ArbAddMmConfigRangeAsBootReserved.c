/*
 * XREFs of ArbAddMmConfigRangeAsBootReserved @ 0x1C00372E8
 * Callers:
 *     PciBus_Start @ 0x1C0036D40 (PciBus_Start.c)
 *     PciProgramMemoryArbiter @ 0x1C0046710 (PciProgramMemoryArbiter.c)
 * Callees:
 *     RtlAddRange_0 @ 0x1C0008CC4 (RtlAddRange_0.c)
 *     ZwClose_0 @ 0x1C0008CE8 (ZwClose_0.c)
 *     ZwOpenKey_0 @ 0x1C0008CFA (ZwOpenKey_0.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C0039178 (ArbpGetRegistryValue.c)
 */

NTSTATUS __fastcall ArbAddMmConfigRangeAsBootReserved(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  NTSTATUS v2; // edi
  unsigned int *v3; // rsi
  unsigned int *i; // r14
  int v7; // eax
  int v8; // ecx
  NTSTATUS result; // eax
  NTSTATUS v10; // ebx
  int RegistryValue; // eax
  int v12; // eax
  SIZE_T v13; // r14
  PVOID PoolWithTag; // rax
  HANDLE Handle; // [rsp+40h] [rbp-29h] BYREF
  int v16; // [rsp+48h] [rbp-21h] BYREF
  const wchar_t *v17; // [rsp+50h] [rbp-19h]
  int v18; // [rsp+58h] [rbp-11h] BYREF
  const wchar_t *v19; // [rsp+60h] [rbp-9h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v2 = 0;
  v3 = (unsigned int *)ArbMmConfigRange;
  if ( ArbMmConfigRange )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  v17 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  v16 = 7733366;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    v18 = 2228258;
    v19 = L"ReservedResources";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v18;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenKey_0(&Handle, 0x2001Fu, &ObjectAttributes);
    if ( v10 < 0 )
    {
      ZwClose_0(KeyHandle);
      return v10;
    }
    RegistryValue = ArbpGetRegistryValue(Handle);
    v2 = RegistryValue;
    if ( RegistryValue < 0 )
    {
      if ( RegistryValue != -1073741670 )
        v2 = 0;
      goto LABEL_7;
    }
    if ( MEMORY[4] != 10 )
    {
      v2 = -1073741811;
LABEL_7:
      ZwClose_0(Handle);
      ZwClose_0(KeyHandle);
      return v2;
    }
    v3 = (unsigned int *)(MEMORY[8] + 32LL);
    v12 = *(_DWORD *)(MEMORY[8] + 0x24LL);
    if ( v12 )
    {
      v13 = (unsigned int)(32 * (v12 - 1) + 40);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v13, 0x4E627241u);
      ArbMmConfigRange = PoolWithTag;
      if ( PoolWithTag )
        memmove(PoolWithTag, v3, (unsigned int)v13);
    }
LABEL_2:
    for ( i = v3 + 2; i < &v3[8 * v3[1] + 2]; i += 8 )
    {
      v7 = *((unsigned __int8 *)i + 1);
      v8 = *(_DWORD *)(a1 + 32);
      if ( v7 == v8 || (_BYTE)v7 == 7 && v8 == 3 )
      {
        v2 = RtlAddRange_0(a2, *((_QWORD *)i + 2), *((_QWORD *)i + 3), 1u, 1u, 0LL, 0LL);
        if ( v2 < 0 )
          break;
      }
    }
    goto LABEL_7;
  }
  return result;
}
