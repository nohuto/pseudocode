/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C00333C0
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C00355F0 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C004BBB4 (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C0008ED8 (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C0008EDE (ZwCreateKey_0.c)
 *     RtlInitUnicodeString_0 @ 0x1C0008EE4 (RtlInitUnicodeString_0.c)
 *     ZwOpenKey_0 @ 0x1C0008EEA (ZwOpenKey_0.c)
 *     ZwQueryValueKey_0 @ 0x1C0008EF0 (ZwQueryValueKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00090C0 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C0039F5C (ArbpGetRegistryValue.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _DWORD *v4; // r15
  void *v6; // rcx
  void *v7; // rcx
  PVOID PoolWithTag; // rax
  PVOID v9; // rax
  NTSTATUS RegistryValue; // esi
  HANDLE v11; // rsi
  NTSTATUS v12; // eax
  _DWORD *v13; // rax
  _DWORD *v14; // rbx
  char *v15; // r14
  struct _IO_RESOURCE_DESCRIPTOR *v16; // rbx
  int v17; // edx
  HANDLE v18; // rsi
  NTSTATUS v19; // eax
  _DWORD *v20; // rax
  _DWORD *v21; // rbx
  const WCHAR *v22; // rdx
  HANDLE v23; // rsi
  NTSTATUS v24; // eax
  PVOID v25; // rax
  void *v26; // r14
  char *v27; // r13
  struct _IO_RESOURCE_DESCRIPTOR *v28; // r14
  int v29; // edx
  struct _KEVENT *v30; // rcx
  __int64 (__fastcall *v32)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG v33; // rax
  ULONGLONG TargetedProcessors; // r15
  ULONGLONG QuadPart; // r12
  unsigned __int16 v36; // ax
  __int64 (__fastcall *v37)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG v38; // rax
  ULONGLONG v39; // rbx
  ULONGLONG v40; // r15
  unsigned __int16 v41; // ax
  ULONGLONG v42; // rsi
  ULONGLONG v43; // r15
  _BYTE *v44; // rax
  _BYTE *v45; // r12
  unsigned __int16 v46; // cx
  char *v47; // rbx
  ULONGLONG *v48; // rax
  ULONGLONG v49; // rcx
  ULONGLONG v50; // rdx
  __int64 v51; // rbx
  NTSTATUS v52; // eax
  PVOID v53; // rax
  PVOID v54; // rsi
  const void *v55; // rdx
  void *v56; // rcx
  void *v57; // rcx
  NTSTATUS v58; // eax
  PVOID v59; // rax
  PVOID v60; // rsi
  const void *v61; // rdx
  PVOID v62; // rsi
  void *v63; // rcx
  _DWORD *v64; // [rsp+40h] [rbp-C0h]
  ULONGLONG MaximumAddress; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG MinimumAddress; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v70; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG Alignment; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  int v73; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v74; // [rsp+88h] [rbp-78h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v78; // [rsp+E0h] [rbp-20h] BYREF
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
      v74 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
      v73 = 7733366;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v73;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue < 0 )
        goto LABEL_102;
      v73 = 1966110;
      v74 = L"AllocationOrder";
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v73;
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
      v64 = v14;
      if ( v14[1] == 1 )
      {
        if ( *(_WORD *)((char *)v14 + 2 * ((unsigned __int64)(unsigned int)v14[3] >> 1) + (unsigned int)v14[2] - 2) )
        {
          RegistryValue = -1073741811;
          goto LABEL_102;
        }
        RegistryValue = ArbpGetRegistryValue(Handle);
        if ( RegistryValue < 0 )
          goto LABEL_102;
        ExFreePoolWithTag(v14, 0);
        v4 = v14;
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
          Descriptor = *v16;
          if ( Descriptor.Type == v17 || Descriptor.Type == 7 && v17 == 3 )
          {
            v32 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
            if ( (char *)v32 == (char *)&PciArbiter_UnpackRequirement )
            {
              RegistryValue = 0;
              if ( Descriptor.Type == 6 )
              {
                TargetedProcessors = Descriptor.u.Interrupt.TargetedProcessors;
                QuadPart = Descriptor.u.Port.MinimumAddress.QuadPart;
                v33 = Descriptor.u.Port.Alignment;
                MaximumAddress = Descriptor.u.Interrupt.TargetedProcessors;
                MinimumAddress = Descriptor.u.Port.MinimumAddress.QuadPart;
              }
              else
              {
                v33 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
                TargetedProcessors = MaximumAddress;
                QuadPart = MinimumAddress;
              }
              if ( !v33 )
                v33 = 1LL;
              Alignment = v33;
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
              v52 = v32(&Descriptor, &MinimumAddress, &MaximumAddress, &Alignment, &Alignment);
              TargetedProcessors = MaximumAddress;
              QuadPart = MinimumAddress;
              RegistryValue = v52;
            }
            if ( RegistryValue < 0 )
              goto LABEL_101;
            if ( TargetedProcessors < QuadPart )
            {
LABEL_113:
              RegistryValue = -1073741811;
              goto LABEL_101;
            }
            v36 = *(_WORD *)(a1 + 56);
            if ( v36 == *(_WORD *)(a1 + 58) )
            {
              v53 = ExAllocatePoolWithTag(PagedPool, 16LL * (v36 + 8), 0x4C627241u);
              v54 = v53;
              if ( !v53 )
              {
LABEL_100:
                RegistryValue = -1073741670;
                goto LABEL_101;
              }
              v55 = *(const void **)(a1 + 64);
              if ( v55 )
              {
                memmove(v53, v55, 16LL * *(unsigned __int16 *)(a1 + 56));
                ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
              }
              *(_WORD *)(a1 + 58) += 8;
              *(_QWORD *)(a1 + 64) = v54;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * *(unsigned __int16 *)(a1 + 56)) = QuadPart;
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 56))++ + 8) = TargetedProcessors;
          }
          ++v16;
        }
        while ( v16 < (struct _IO_RESOURCE_DESCRIPTOR *)&v15[32 * *((unsigned int *)v15 + 1) + 8] );
        v4 = v64;
      }
      ExFreePoolWithTag(v4, 0);
      v74 = L"ReservedResources";
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v73;
      v73 = 2228258;
      v4 = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwCreateKey_0(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, 0LL);
      if ( RegistryValue < 0 )
        goto LABEL_102;
      v18 = Handle;
      RtlInitUnicodeString_0(&ValueName, a3);
      v19 = ZwQueryValueKey_0(v18, &ValueName, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
      if ( v19 != -1073741789 && v19 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_102;
      }
      v20 = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x4D627241u);
      v21 = v20;
      if ( !v20 )
      {
        RegistryValue = -1073741670;
        goto LABEL_102;
      }
      RegistryValue = ZwQueryValueKey_0(
                        v18,
                        &ValueName,
                        KeyValueFullInformationAlign64,
                        v20,
                        ResultLength,
                        &ResultLength);
      if ( RegistryValue < 0 )
      {
        ExFreePoolWithTag(v21, 0);
        goto LABEL_102;
      }
      v4 = v21;
      v64 = v21;
      if ( v21[1] == 1 )
      {
        v22 = (const WCHAR *)((char *)v21 + (unsigned int)v21[2]);
        if ( v22[((unsigned __int64)(unsigned int)v21[3] >> 1) - 1] )
        {
          RegistryValue = -1073741811;
          goto LABEL_102;
        }
        v23 = Handle;
        RtlInitUnicodeString_0(&v78, v22);
        v24 = ZwQueryValueKey_0(v23, &v78, KeyValueFullInformationAlign64, 0LL, 0, &v70);
        if ( v24 != -1073741789 && v24 != -2147483643 )
        {
          RegistryValue = -1073741823;
          goto LABEL_102;
        }
        v25 = ExAllocatePoolWithTag(PagedPool, v70, 0x4D627241u);
        v26 = v25;
        if ( !v25 )
        {
          RegistryValue = -1073741670;
          goto LABEL_102;
        }
        RegistryValue = ZwQueryValueKey_0(v23, &v78, KeyValueFullInformationAlign64, v25, v70, &v70);
        if ( RegistryValue < 0 )
        {
          ExFreePoolWithTag(v26, 0);
          goto LABEL_102;
        }
        ExFreePoolWithTag(v21, 0);
        v4 = v26;
        v64 = v26;
      }
      ZwClose_0(Handle);
      Handle = 0LL;
      v27 = (char *)v4 + (unsigned int)v4[2] + 32;
      v28 = (struct _IO_RESOURCE_DESCRIPTOR *)(v27 + 8);
      if ( v27 + 8 < &v27[32 * *((unsigned int *)v27 + 1) + 8] )
      {
        do
        {
          v29 = *(_DWORD *)(a1 + 32);
          Descriptor = *v28;
          if ( Descriptor.Type == v29 || Descriptor.Type == 7 && v29 == 3 )
          {
            v37 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
            if ( (char *)v37 == (char *)&PciArbiter_UnpackRequirement )
            {
              RegistryValue = 0;
              if ( Descriptor.Type == 6 )
              {
                v39 = Descriptor.u.Interrupt.TargetedProcessors;
                v40 = Descriptor.u.Port.MinimumAddress.QuadPart;
                v38 = Descriptor.u.Port.Alignment;
                MaximumAddress = Descriptor.u.Interrupt.TargetedProcessors;
                MinimumAddress = Descriptor.u.Port.MinimumAddress.QuadPart;
              }
              else
              {
                v38 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
                v39 = MaximumAddress;
                v40 = MinimumAddress;
              }
              if ( !v38 )
                v38 = 1LL;
              Alignment = v38;
              if ( Descriptor.Type == 3 && (Descriptor.Flags & 0x10) != 0 && v39 > 0xFFFFFF )
              {
                if ( v40 <= 0xFFFFFF )
                {
                  v39 = 0xFFFFFFLL;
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
              v58 = v37(&Descriptor, &MinimumAddress, &MaximumAddress, &Alignment, &Alignment);
              v39 = MaximumAddress;
              v40 = MinimumAddress;
              RegistryValue = v58;
            }
            if ( RegistryValue < 0 )
              goto LABEL_101;
            if ( v39 < v40 )
              goto LABEL_113;
            v41 = *(_WORD *)(a1 + 72);
            if ( v41 == *(_WORD *)(a1 + 74) )
            {
              v59 = ExAllocatePoolWithTag(PagedPool, 16LL * (v41 + 8), 0x4C627241u);
              v60 = v59;
              if ( !v59 )
                goto LABEL_100;
              v61 = *(const void **)(a1 + 80);
              if ( v61 )
              {
                memmove(v59, v61, 16LL * *(unsigned __int16 *)(a1 + 72));
                ExFreePoolWithTag(*(PVOID *)(a1 + 80), 0);
              }
              *(_WORD *)(a1 + 74) += 8;
              *(_QWORD *)(a1 + 80) = v60;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * *(unsigned __int16 *)(a1 + 72)) = v40;
            *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 72))++ + 8) = v39;
            v42 = MaximumAddress;
            v43 = MinimumAddress;
            if ( MaximumAddress < MinimumAddress )
            {
              RegistryValue = -1073741811;
LABEL_101:
              v4 = v64;
              goto LABEL_102;
            }
            v44 = ExAllocatePoolWithTag(PagedPool, 16LL * (2 * *(unsigned __int16 *)(a1 + 56) + 1), 0x4C627241u);
            v45 = v44;
            if ( !v44 )
            {
              RegistryValue = -1073741670;
              goto LABEL_101;
            }
            v46 = *(_WORD *)(a1 + 56);
            v47 = v44;
            if ( v46 )
            {
              v48 = *(ULONGLONG **)(a1 + 64);
              if ( v48 < &v48[2 * v46] )
              {
                do
                {
                  v49 = *v48;
                  if ( v42 >= *v48 && (v50 = v48[1], v43 <= v50) )
                  {
                    if ( v43 <= v49 )
                    {
                      if ( v42 >= v50 )
                        goto LABEL_62;
                      *(_QWORD *)v47 = v42 + 1;
                      *((_QWORD *)v47 + 1) = v48[1];
                    }
                    else
                    {
                      if ( v42 < v50 )
                      {
                        *(_QWORD *)v47 = v42 + 1;
                        *((_QWORD *)v47 + 1) = v48[1];
                        *((_QWORD *)v47 + 2) = *v48;
                        *((_QWORD *)v47 + 3) = v43 - 1;
                        v47 += 32;
                        goto LABEL_62;
                      }
                      *(_QWORD *)v47 = v49;
                      *((_QWORD *)v47 + 1) = v43 - 1;
                    }
                  }
                  else
                  {
                    *(_OWORD *)v47 = *(_OWORD *)v48;
                  }
                  v47 += 16;
LABEL_62:
                  v48 += 2;
                }
                while ( (unsigned __int64)v48 < *(_QWORD *)(a1 + 64)
                                              + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 56) );
              }
            }
            v51 = (v47 - v45) >> 4;
            if ( (_WORD)v51 )
            {
              if ( (unsigned __int16)v51 > *(_WORD *)(a1 + 58) )
              {
                v62 = ExAllocatePoolWithTag(PagedPool, 16LL * (unsigned __int16)v51, 0x4C627241u);
                if ( !v62 )
                {
                  RegistryValue = -1073741670;
                  ExFreePoolWithTag(v45, 0);
                  goto LABEL_101;
                }
                v63 = *(void **)(a1 + 64);
                if ( v63 )
                  ExFreePoolWithTag(v63, 0);
                *(_QWORD *)(a1 + 64) = v62;
                *(_WORD *)(a1 + 58) = v51;
              }
              memmove(*(void **)(a1 + 64), v45, 16LL * (unsigned __int16)v51);
            }
            ExFreePoolWithTag(v45, 0);
            *(_WORD *)(a1 + 56) = v51;
          }
          ++v28;
        }
        while ( v28 < (struct _IO_RESOURCE_DESCRIPTOR *)&v27[32 * *((unsigned int *)v27 + 1) + 8] );
        v4 = v64;
      }
      ExFreePoolWithTag(v4, 0);
      ZwClose_0(KeyHandle);
      v30 = *(struct _KEVENT **)(a1 + 8);
      KeyHandle = 0LL;
      KeSetEvent(v30, 0, 0);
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
  v56 = *(void **)(a1 + 64);
  if ( v56 )
  {
    ExFreePoolWithTag(v56, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v57 = *(void **)(a1 + 80);
  if ( v57 )
  {
    ExFreePoolWithTag(v57, 0);
    *(_DWORD *)(a1 + 72) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
