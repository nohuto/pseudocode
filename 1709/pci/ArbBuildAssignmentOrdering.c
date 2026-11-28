/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C00362A0
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C0034DD0 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C0050BF8 (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C000A371 (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C000A37D (ZwCreateKey_0.c)
 *     RtlInitUnicodeString_0 @ 0x1C000A389 (RtlInitUnicodeString_0.c)
 *     ZwOpenKey_0 @ 0x1C000A395 (ZwOpenKey_0.c)
 *     ZwQueryValueKey_0 @ 0x1C000A3AD (ZwQueryValueKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C00322F4 (ArbpGetRegistryValue.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _DWORD *v4; // r15
  void *v6; // rcx
  void *v7; // rcx
  PVOID PoolWithTag; // rax
  PVOID v9; // rax
  int RegistryValue; // esi
  HANDLE v11; // rsi
  NTSTATUS v12; // eax
  _DWORD *v13; // rax
  _DWORD *v14; // rbx
  char *v15; // r14
  struct _IO_RESOURCE_DESCRIPTOR *v16; // rbx
  int v17; // edx
  __int64 v18; // rcx
  HANDLE v19; // rsi
  NTSTATUS v20; // eax
  _DWORD *v21; // rax
  _DWORD *v22; // rbx
  const WCHAR *v23; // rdx
  HANDLE v24; // rsi
  NTSTATUS v25; // eax
  PVOID v26; // rax
  void *v27; // r14
  char *v28; // r13
  struct _IO_RESOURCE_DESCRIPTOR *v29; // r14
  int v30; // edx
  __int64 v31; // rcx
  struct _KEVENT *v32; // rcx
  __int64 (__fastcall *v34)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG v35; // rax
  ULONGLONG TargetedProcessors; // r15
  ULONGLONG QuadPart; // r12
  unsigned __int16 v38; // ax
  __int64 (__fastcall *v39)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG v40; // rax
  ULONGLONG v41; // rbx
  ULONGLONG v42; // r15
  unsigned __int16 v43; // ax
  ULONGLONG v44; // rsi
  ULONGLONG v45; // r15
  _BYTE *v46; // rax
  _BYTE *v47; // r12
  unsigned __int16 v48; // cx
  char *v49; // rbx
  ULONGLONG *v50; // rax
  ULONGLONG v51; // rcx
  ULONGLONG v52; // rdx
  __int64 v53; // rbx
  const WCHAR *v54; // rdx
  int v55; // eax
  PVOID v56; // rax
  PVOID v57; // rsi
  const void *v58; // rdx
  void *v59; // rcx
  void *v60; // rcx
  int v61; // eax
  PVOID v62; // rax
  PVOID v63; // rsi
  const void *v64; // rdx
  PVOID v65; // rsi
  void *v66; // rcx
  _DWORD *v67; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG MaximumAddress; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG MinimumAddress; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v73; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG Alignment; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  int v76; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v77; // [rsp+88h] [rbp-78h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v81; // [rsp+E0h] [rbp-20h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+F0h] [rbp-10h] BYREF

  KeyHandle = 0LL;
  v4 = 0LL;
  Handle = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  v6 = *(void **)(a1 + 64);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  v7 = *(void **)(a1 + 80);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
  *(_QWORD *)(a1 + 64) = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_DWORD *)(a1 + 56) = 0x100000;
    v9 = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
    *(_QWORD *)(a1 + 80) = v9;
    if ( v9 )
    {
      *(_DWORD *)(a1 + 72) = 0x100000;
      v77 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
      v76 = 7733366;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v76;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue < 0 )
        goto LABEL_102;
      v76 = 1966110;
      v77 = L"AllocationOrder";
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v76;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&Handle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue < 0 )
        goto LABEL_102;
      v11 = Handle;
      RtlInitUnicodeString_0(&DestinationString, L"Pci");
      v12 = ZwQueryValueKey_0(v11, &DestinationString, KeyValueFullInformationAlign64, 0LL, 0, &Length);
      if ( v12 != -1073741789 && v12 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_102;
      }
      v13 = ExAllocatePoolWithTag(PagedPool, Length, 0x4D627241u);
      v14 = v13;
      if ( !v13 )
      {
        RegistryValue = -1073741670;
        goto LABEL_102;
      }
      RegistryValue = ZwQueryValueKey_0(v11, &DestinationString, KeyValueFullInformationAlign64, v13, Length, &Length);
      if ( RegistryValue < 0 )
      {
        ExFreePoolWithTag(v14, 0);
        goto LABEL_102;
      }
      v4 = v14;
      v67 = v14;
      if ( v14[1] == 1 )
      {
        v54 = (const WCHAR *)((char *)v14 + (unsigned int)v14[2]);
        if ( v54[((unsigned __int64)(unsigned int)v14[3] >> 1) - 1] )
        {
          RegistryValue = -1073741811;
          goto LABEL_102;
        }
        RegistryValue = ArbpGetRegistryValue(Handle, v54, &v67);
        if ( RegistryValue < 0 )
          goto LABEL_102;
        ExFreePoolWithTag(v14, 0);
        v4 = v67;
      }
      ZwClose_0(Handle);
      Handle = 0LL;
      if ( v4[1] != 10 )
      {
        RegistryValue = -1073741811;
        goto LABEL_102;
      }
      v15 = (char *)v4 + (unsigned int)v4[2] + 32;
      v16 = (struct _IO_RESOURCE_DESCRIPTOR *)(v15 + 8);
      if ( v15 + 8 < &v15[32 * *((unsigned int *)v15 + 1) + 8] )
      {
        do
        {
          v17 = *(_DWORD *)(a1 + 32);
          v18 = *(_QWORD *)&v16->Option >> 8;
          Descriptor = *v16;
          if ( (unsigned __int8)v18 == v17 || (_BYTE)v18 == 7 && v17 == 3 )
          {
            v34 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
            if ( (char *)v34 == (char *)&PciArbiter_UnpackRequirement )
            {
              RegistryValue = 0;
              if ( (_BYTE)v18 == 6 )
              {
                TargetedProcessors = Descriptor.u.Interrupt.TargetedProcessors;
                QuadPart = Descriptor.u.Port.MinimumAddress.QuadPart;
                v35 = Descriptor.u.Port.Alignment;
                MaximumAddress = Descriptor.u.Interrupt.TargetedProcessors;
                MinimumAddress = Descriptor.u.Port.MinimumAddress.QuadPart;
              }
              else
              {
                v35 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
                TargetedProcessors = MaximumAddress;
                QuadPart = MinimumAddress;
              }
              if ( !v35 )
                v35 = 1LL;
              Alignment = v35;
              if ( Descriptor.Type == 3 && (Descriptor.Flags & 0x10) != 0 && TargetedProcessors > 0xFFFFFF )
              {
                if ( QuadPart <= 0xFFFFFF )
                {
                  TargetedProcessors = 0xFFFFFFLL;
                  MaximumAddress = 0xFFFFFFLL;
                }
                else
                {
                  RegistryValue = -1073741823;
                }
              }
            }
            else
            {
              v55 = v34(&Descriptor, &MinimumAddress, &MaximumAddress, &Alignment, &Alignment);
              TargetedProcessors = MaximumAddress;
              QuadPart = MinimumAddress;
              RegistryValue = v55;
            }
            if ( RegistryValue < 0 )
              goto LABEL_101;
            if ( TargetedProcessors < QuadPart )
            {
LABEL_113:
              RegistryValue = -1073741811;
              goto LABEL_101;
            }
            v38 = *(_WORD *)(a1 + 56);
            if ( v38 == *(_WORD *)(a1 + 58) )
            {
              v56 = ExAllocatePoolWithTag(PagedPool, 16LL * ((unsigned int)v38 + 8), 0x4C627241u);
              v57 = v56;
              if ( !v56 )
              {
LABEL_100:
                RegistryValue = -1073741670;
                goto LABEL_101;
              }
              v58 = *(const void **)(a1 + 64);
              if ( v58 )
              {
                memmove(v56, v58, 16LL * *(unsigned __int16 *)(a1 + 56));
                ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
              }
              *(_WORD *)(a1 + 58) += 8;
              *(_QWORD *)(a1 + 64) = v57;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * *(unsigned __int16 *)(a1 + 56)) = QuadPart;
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 56))++ + 8) = TargetedProcessors;
          }
          ++v16;
        }
        while ( v16 < (struct _IO_RESOURCE_DESCRIPTOR *)&v15[32 * *((unsigned int *)v15 + 1) + 8] );
        v4 = v67;
      }
      ExFreePoolWithTag(v4, 0);
      v77 = L"ReservedResources";
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v76;
      v76 = 2228258;
      v4 = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwCreateKey_0(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, 0LL);
      if ( RegistryValue < 0 )
        goto LABEL_102;
      v19 = Handle;
      RtlInitUnicodeString_0(&ValueName, a3);
      v20 = ZwQueryValueKey_0(v19, &ValueName, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
      if ( v20 != -1073741789 && v20 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_102;
      }
      v21 = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x4D627241u);
      v22 = v21;
      if ( !v21 )
      {
        RegistryValue = -1073741670;
        goto LABEL_102;
      }
      RegistryValue = ZwQueryValueKey_0(
                        v19,
                        &ValueName,
                        KeyValueFullInformationAlign64,
                        v21,
                        ResultLength,
                        &ResultLength);
      if ( RegistryValue < 0 )
      {
        ExFreePoolWithTag(v22, 0);
        goto LABEL_102;
      }
      v4 = v22;
      v67 = v22;
      if ( v22[1] == 1 )
      {
        v23 = (const WCHAR *)((char *)v22 + (unsigned int)v22[2]);
        if ( v23[((unsigned __int64)(unsigned int)v22[3] >> 1) - 1] )
        {
          RegistryValue = -1073741811;
          goto LABEL_102;
        }
        v24 = Handle;
        RtlInitUnicodeString_0(&v81, v23);
        v25 = ZwQueryValueKey_0(v24, &v81, KeyValueFullInformationAlign64, 0LL, 0, &v73);
        if ( v25 != -1073741789 && v25 != -2147483643 )
        {
          RegistryValue = -1073741823;
          goto LABEL_102;
        }
        v26 = ExAllocatePoolWithTag(PagedPool, v73, 0x4D627241u);
        v27 = v26;
        if ( !v26 )
        {
          RegistryValue = -1073741670;
          goto LABEL_102;
        }
        RegistryValue = ZwQueryValueKey_0(v24, &v81, KeyValueFullInformationAlign64, v26, v73, &v73);
        if ( RegistryValue < 0 )
        {
          ExFreePoolWithTag(v27, 0);
          goto LABEL_102;
        }
        ExFreePoolWithTag(v22, 0);
        v4 = v27;
        v67 = v27;
      }
      ZwClose_0(Handle);
      Handle = 0LL;
      v28 = (char *)v4 + (unsigned int)v4[2] + 32;
      v29 = (struct _IO_RESOURCE_DESCRIPTOR *)(v28 + 8);
      if ( v28 + 8 < &v28[32 * *((unsigned int *)v28 + 1) + 8] )
      {
        do
        {
          v30 = *(_DWORD *)(a1 + 32);
          v31 = *(_QWORD *)&v29->Option >> 8;
          Descriptor = *v29;
          if ( (unsigned __int8)v31 == v30 || (_BYTE)v31 == 7 && v30 == 3 )
          {
            v39 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
            if ( (char *)v39 == (char *)&PciArbiter_UnpackRequirement )
            {
              RegistryValue = 0;
              if ( (_BYTE)v31 == 6 )
              {
                v41 = Descriptor.u.Interrupt.TargetedProcessors;
                v42 = Descriptor.u.Port.MinimumAddress.QuadPart;
                v40 = Descriptor.u.Port.Alignment;
                MaximumAddress = Descriptor.u.Interrupt.TargetedProcessors;
                MinimumAddress = Descriptor.u.Port.MinimumAddress.QuadPart;
              }
              else
              {
                v40 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
                v41 = MaximumAddress;
                v42 = MinimumAddress;
              }
              if ( !v40 )
                v40 = 1LL;
              Alignment = v40;
              if ( Descriptor.Type == 3 && (Descriptor.Flags & 0x10) != 0 && v41 > 0xFFFFFF )
              {
                if ( v42 <= 0xFFFFFF )
                {
                  v41 = 0xFFFFFFLL;
                  MaximumAddress = 0xFFFFFFLL;
                }
                else
                {
                  RegistryValue = -1073741823;
                }
              }
            }
            else
            {
              v61 = v39(&Descriptor, &MinimumAddress, &MaximumAddress, &Alignment, &Alignment);
              v41 = MaximumAddress;
              v42 = MinimumAddress;
              RegistryValue = v61;
            }
            if ( RegistryValue < 0 )
              goto LABEL_101;
            if ( v41 < v42 )
              goto LABEL_113;
            v43 = *(_WORD *)(a1 + 72);
            if ( v43 == *(_WORD *)(a1 + 74) )
            {
              v62 = ExAllocatePoolWithTag(PagedPool, 16LL * ((unsigned int)v43 + 8), 0x4C627241u);
              v63 = v62;
              if ( !v62 )
                goto LABEL_100;
              v64 = *(const void **)(a1 + 80);
              if ( v64 )
              {
                memmove(v62, v64, 16LL * *(unsigned __int16 *)(a1 + 72));
                ExFreePoolWithTag(*(PVOID *)(a1 + 80), 0);
              }
              *(_WORD *)(a1 + 74) += 8;
              *(_QWORD *)(a1 + 80) = v63;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * *(unsigned __int16 *)(a1 + 72)) = v42;
            *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 72))++ + 8) = v41;
            v44 = MaximumAddress;
            v45 = MinimumAddress;
            if ( MaximumAddress < MinimumAddress )
            {
              RegistryValue = -1073741811;
LABEL_101:
              v4 = v67;
              goto LABEL_102;
            }
            v46 = ExAllocatePoolWithTag(
                    PagedPool,
                    16LL * (2 * (unsigned int)*(unsigned __int16 *)(a1 + 56) + 1),
                    0x4C627241u);
            v47 = v46;
            if ( !v46 )
            {
              RegistryValue = -1073741670;
              goto LABEL_101;
            }
            v48 = *(_WORD *)(a1 + 56);
            v49 = v46;
            if ( v48 )
            {
              v50 = *(ULONGLONG **)(a1 + 64);
              if ( v50 < &v50[2 * v48] )
              {
                do
                {
                  v51 = *v50;
                  if ( v44 >= *v50 && (v52 = v50[1], v45 <= v52) )
                  {
                    if ( v45 <= v51 )
                    {
                      if ( v44 >= v52 )
                        goto LABEL_62;
                      *(_QWORD *)v49 = v44 + 1;
                      *((_QWORD *)v49 + 1) = v50[1];
                    }
                    else
                    {
                      if ( v44 < v52 )
                      {
                        *(_QWORD *)v49 = v44 + 1;
                        *((_QWORD *)v49 + 1) = v50[1];
                        v49 += 16;
                        v51 = *v50;
                      }
                      *(_QWORD *)v49 = v51;
                      *((_QWORD *)v49 + 1) = v45 - 1;
                    }
                  }
                  else
                  {
                    *(_OWORD *)v49 = *(_OWORD *)v50;
                  }
                  v49 += 16;
LABEL_62:
                  v50 += 2;
                }
                while ( (unsigned __int64)v50 < *(_QWORD *)(a1 + 64)
                                              + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 56) );
              }
            }
            v53 = (v49 - v47) >> 4;
            if ( (_WORD)v53 )
            {
              if ( (unsigned __int16)v53 > *(_WORD *)(a1 + 58) )
              {
                v65 = ExAllocatePoolWithTag(PagedPool, 16LL * (unsigned __int16)v53, 0x4C627241u);
                if ( !v65 )
                {
                  RegistryValue = -1073741670;
                  ExFreePoolWithTag(v47, 0);
                  goto LABEL_101;
                }
                v66 = *(void **)(a1 + 64);
                if ( v66 )
                  ExFreePoolWithTag(v66, 0);
                *(_QWORD *)(a1 + 64) = v65;
                *(_WORD *)(a1 + 58) = v53;
              }
              memmove(*(void **)(a1 + 64), v47, 16LL * (unsigned __int16)v53);
            }
            ExFreePoolWithTag(v47, 0);
            *(_WORD *)(a1 + 56) = v53;
          }
          ++v29;
        }
        while ( v29 < (struct _IO_RESOURCE_DESCRIPTOR *)&v28[32 * *((unsigned int *)v28 + 1) + 8] );
        v4 = v67;
      }
      ExFreePoolWithTag(v4, 0);
      ZwClose_0(KeyHandle);
      v32 = *(struct _KEVENT **)(a1 + 8);
      KeyHandle = 0LL;
      KeSetEvent(v32, 0, 0);
      KeLeaveCriticalRegion();
      return 0LL;
    }
    *(_DWORD *)(a1 + 72) = 0;
    RegistryValue = -1073741670;
  }
  else
  {
    *(_DWORD *)(a1 + 56) = 0;
    RegistryValue = -1073741670;
  }
LABEL_102:
  if ( KeyHandle )
    ZwClose_0(KeyHandle);
  if ( Handle )
    ZwClose_0(Handle);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v59 = *(void **)(a1 + 64);
  if ( v59 )
  {
    ExFreePoolWithTag(v59, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v60 = *(void **)(a1 + 80);
  if ( v60 )
  {
    ExFreePoolWithTag(v60, 0);
    *(_DWORD *)(a1 + 72) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
