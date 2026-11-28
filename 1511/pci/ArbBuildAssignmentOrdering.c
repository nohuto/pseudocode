/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C0032D70
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C0034130 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C004AF64 (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C0008CE8 (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C0008CEE (ZwCreateKey_0.c)
 *     RtlInitUnicodeString_0 @ 0x1C0008CF4 (RtlInitUnicodeString_0.c)
 *     ZwOpenKey_0 @ 0x1C0008CFA (ZwOpenKey_0.c)
 *     ZwQueryValueKey_0 @ 0x1C0008D00 (ZwQueryValueKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C0039178 (ArbpGetRegistryValue.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _DWORD *v4; // r12
  void *v6; // rcx
  void *v7; // rcx
  PVOID PoolWithTag; // rax
  PVOID v9; // rax
  NTSTATUS RegistryValue; // r15d
  HANDLE v11; // rsi
  NTSTATUS v12; // eax
  _DWORD *v13; // rax
  _DWORD *v14; // rbx
  char *v15; // rsi
  char *v16; // rbx
  int v17; // edx
  HANDLE v18; // rsi
  NTSTATUS v19; // eax
  _DWORD *v20; // rax
  const WCHAR *v21; // rdx
  HANDLE v22; // r14
  NTSTATUS v23; // eax
  PVOID v24; // rax
  void *v25; // rsi
  char *v26; // r13
  char *v27; // r14
  int v28; // edx
  struct _KEVENT *v29; // rcx
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r15
  unsigned __int16 v33; // ax
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rsi
  unsigned __int16 v36; // ax
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // r15
  _BYTE *v39; // rax
  _BYTE *v40; // r12
  unsigned __int16 v41; // cx
  char *v42; // rbx
  unsigned __int64 *v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  __int64 v46; // rbx
  PVOID v47; // rax
  PVOID v48; // r12
  const void *v49; // rdx
  void *v50; // rcx
  void *v51; // rcx
  PVOID v52; // rax
  PVOID v53; // r15
  const void *v54; // rdx
  PVOID v55; // rsi
  void *v56; // rcx
  _DWORD *v57; // [rsp+40h] [rbp-C0h]
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v60; // [rsp+54h] [rbp-ACh] BYREF
  ULONG Length; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  int v63; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v64; // [rsp+70h] [rbp-90h]
  unsigned __int64 v65; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v66; // [rsp+80h] [rbp-80h] BYREF
  char v67[8]; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING ValueName; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v71; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v72; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v73; // [rsp+100h] [rbp+0h]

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
      v64 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
      v63 = 7733366;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v63;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue < 0 )
        goto LABEL_80;
      v63 = 1966110;
      v64 = L"AllocationOrder";
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v63;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&Handle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue < 0 )
        goto LABEL_80;
      v11 = Handle;
      RtlInitUnicodeString_0(&DestinationString, L"Pci");
      v12 = ZwQueryValueKey_0(v11, &DestinationString, KeyValueFullInformationAlign64, 0LL, 0, &Length);
      if ( v12 != -1073741789 && v12 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_80;
      }
      v13 = ExAllocatePoolWithTag(PagedPool, Length, 0x4D627241u);
      v14 = v13;
      if ( !v13 )
      {
        RegistryValue = -1073741670;
        goto LABEL_80;
      }
      RegistryValue = ZwQueryValueKey_0(v11, &DestinationString, KeyValueFullInformationAlign64, v13, Length, &Length);
      if ( RegistryValue < 0 )
        goto LABEL_66;
      v4 = v14;
      v57 = v14;
      if ( v14[1] == 1 )
      {
        if ( *(_WORD *)((char *)v14 + 2 * ((unsigned __int64)(unsigned int)v14[3] >> 1) + (unsigned int)v14[2] - 2) )
        {
          RegistryValue = -1073741811;
          goto LABEL_80;
        }
        RegistryValue = ArbpGetRegistryValue(Handle);
        if ( RegistryValue < 0 )
          goto LABEL_80;
        ExFreePoolWithTag(v14, 0);
        v4 = v14;
      }
      ZwClose_0(Handle);
      Handle = 0LL;
      if ( v4[1] != 10 )
      {
        RegistryValue = -1073741811;
        goto LABEL_80;
      }
      v15 = (char *)v4 + (unsigned int)v4[2] + 32;
      v16 = v15 + 8;
      if ( v15 + 8 < &v15[32 * *((unsigned int *)v15 + 1) + 8] )
      {
        do
        {
          v17 = *(_DWORD *)(a1 + 32);
          v72 = *(_OWORD *)v16;
          v73 = *((_OWORD *)v16 + 1);
          if ( BYTE1(v72) == v17 || BYTE1(v72) == 7 && v17 == 3 )
          {
            RegistryValue = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, char *, char *))(a1 + 120))(
                              &v72,
                              &v65,
                              &v66,
                              v67,
                              v67);
            if ( RegistryValue < 0 )
              goto LABEL_79;
            v31 = v66;
            v32 = v65;
            if ( v66 < v65 )
              goto LABEL_91;
            v33 = *(_WORD *)(a1 + 56);
            if ( v33 == *(_WORD *)(a1 + 58) )
            {
              v47 = ExAllocatePoolWithTag(PagedPool, 16LL * (v33 + 8), 0x4C627241u);
              v48 = v47;
              if ( !v47 )
              {
LABEL_78:
                RegistryValue = -1073741670;
                goto LABEL_79;
              }
              v49 = *(const void **)(a1 + 64);
              if ( v49 )
              {
                memmove(v47, v49, 16LL * *(unsigned __int16 *)(a1 + 56));
                ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
              }
              *(_WORD *)(a1 + 58) += 8;
              *(_QWORD *)(a1 + 64) = v48;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * *(unsigned __int16 *)(a1 + 56)) = v32;
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 56))++ + 8) = v31;
          }
          v16 += 32;
        }
        while ( v16 < &v15[32 * *((unsigned int *)v15 + 1) + 8] );
        v4 = v57;
      }
      ExFreePoolWithTag(v4, 0);
      v64 = L"ReservedResources";
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v63;
      v63 = 2228258;
      v4 = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwCreateKey_0(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, 0LL);
      if ( RegistryValue < 0 )
        goto LABEL_80;
      v18 = Handle;
      RtlInitUnicodeString_0(&ValueName, a3);
      v19 = ZwQueryValueKey_0(v18, &ValueName, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
      if ( v19 != -1073741789 && v19 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_80;
      }
      v20 = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x4D627241u);
      v14 = v20;
      if ( !v20 )
      {
        RegistryValue = -1073741670;
        goto LABEL_80;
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
LABEL_66:
        ExFreePoolWithTag(v14, 0);
        goto LABEL_80;
      }
      v4 = v14;
      v57 = v14;
      if ( v14[1] == 1 )
      {
        v21 = (const WCHAR *)((char *)v14 + (unsigned int)v14[2]);
        if ( v21[((unsigned __int64)(unsigned int)v14[3] >> 1) - 1] )
        {
          RegistryValue = -1073741811;
          goto LABEL_80;
        }
        v22 = Handle;
        RtlInitUnicodeString_0(&v71, v21);
        v23 = ZwQueryValueKey_0(v22, &v71, KeyValueFullInformationAlign64, 0LL, 0, &v60);
        if ( v23 != -1073741789 && v23 != -2147483643 )
        {
          RegistryValue = -1073741823;
          goto LABEL_80;
        }
        v24 = ExAllocatePoolWithTag(PagedPool, v60, 0x4D627241u);
        v25 = v24;
        if ( !v24 )
        {
          RegistryValue = -1073741670;
          goto LABEL_80;
        }
        RegistryValue = ZwQueryValueKey_0(v22, &v71, KeyValueFullInformationAlign64, v24, v60, &v60);
        if ( RegistryValue < 0 )
        {
          ExFreePoolWithTag(v25, 0);
          goto LABEL_80;
        }
        ExFreePoolWithTag(v14, 0);
        v57 = v25;
        v4 = v25;
      }
      ZwClose_0(Handle);
      Handle = 0LL;
      v26 = (char *)v4 + (unsigned int)v4[2] + 32;
      v27 = v26 + 8;
      if ( v26 + 8 < &v26[32 * *((unsigned int *)v26 + 1) + 8] )
      {
        do
        {
          v28 = *(_DWORD *)(a1 + 32);
          v72 = *(_OWORD *)v27;
          v73 = *((_OWORD *)v27 + 1);
          if ( BYTE1(v72) == v28 || BYTE1(v72) == 7 && v28 == 3 )
          {
            RegistryValue = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, char *, char *))(a1 + 120))(
                              &v72,
                              &v65,
                              &v66,
                              v67,
                              v67);
            if ( RegistryValue < 0 )
              goto LABEL_79;
            v34 = v66;
            v35 = v65;
            if ( v66 < v65 )
            {
LABEL_91:
              RegistryValue = -1073741811;
LABEL_79:
              v4 = v57;
              goto LABEL_80;
            }
            v36 = *(_WORD *)(a1 + 72);
            if ( v36 == *(_WORD *)(a1 + 74) )
            {
              v52 = ExAllocatePoolWithTag(PagedPool, 16LL * (v36 + 8), 0x4C627241u);
              v53 = v52;
              if ( !v52 )
                goto LABEL_78;
              v54 = *(const void **)(a1 + 80);
              if ( v54 )
              {
                memmove(v52, v54, 16LL * *(unsigned __int16 *)(a1 + 72));
                ExFreePoolWithTag(*(PVOID *)(a1 + 80), 0);
              }
              *(_WORD *)(a1 + 74) += 8;
              *(_QWORD *)(a1 + 80) = v53;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * *(unsigned __int16 *)(a1 + 72)) = v35;
            *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 72))++ + 8) = v34;
            v37 = v66;
            v38 = v65;
            if ( v66 < v65 )
            {
              RegistryValue = -1073741811;
              goto LABEL_79;
            }
            v39 = ExAllocatePoolWithTag(PagedPool, 16LL * (2 * *(unsigned __int16 *)(a1 + 56) + 1), 0x4C627241u);
            v40 = v39;
            if ( !v39 )
            {
              RegistryValue = -1073741670;
              goto LABEL_79;
            }
            v41 = *(_WORD *)(a1 + 56);
            v42 = v39;
            if ( v41 )
            {
              v43 = *(unsigned __int64 **)(a1 + 64);
              if ( v43 < &v43[2 * v41] )
              {
                do
                {
                  v44 = *v43;
                  if ( v37 >= *v43 && (v45 = v43[1], v38 <= v45) )
                  {
                    if ( v38 <= v44 )
                    {
                      if ( v37 >= v45 )
                        goto LABEL_50;
                      *(_QWORD *)v42 = v37 + 1;
                      *((_QWORD *)v42 + 1) = v43[1];
                    }
                    else
                    {
                      if ( v37 < v45 )
                      {
                        *(_QWORD *)v42 = v37 + 1;
                        *((_QWORD *)v42 + 1) = v43[1];
                        *((_QWORD *)v42 + 2) = *v43;
                        *((_QWORD *)v42 + 3) = v38 - 1;
                        v42 += 32;
                        goto LABEL_50;
                      }
                      *(_QWORD *)v42 = v44;
                      *((_QWORD *)v42 + 1) = v38 - 1;
                    }
                  }
                  else
                  {
                    *(_OWORD *)v42 = *(_OWORD *)v43;
                  }
                  v42 += 16;
LABEL_50:
                  v43 += 2;
                }
                while ( (unsigned __int64)v43 < *(_QWORD *)(a1 + 64)
                                              + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 56) );
              }
            }
            v46 = (v42 - v40) >> 4;
            if ( (_WORD)v46 )
            {
              if ( (unsigned __int16)v46 > *(_WORD *)(a1 + 58) )
              {
                v55 = ExAllocatePoolWithTag(PagedPool, 16LL * (unsigned __int16)v46, 0x4C627241u);
                if ( !v55 )
                {
                  RegistryValue = -1073741670;
                  ExFreePoolWithTag(v40, 0);
                  goto LABEL_79;
                }
                v56 = *(void **)(a1 + 64);
                if ( v56 )
                  ExFreePoolWithTag(v56, 0);
                *(_QWORD *)(a1 + 64) = v55;
                *(_WORD *)(a1 + 58) = v46;
              }
              memmove(*(void **)(a1 + 64), v40, 16LL * (unsigned __int16)v46);
            }
            ExFreePoolWithTag(v40, 0);
            *(_WORD *)(a1 + 56) = v46;
          }
          v27 += 32;
        }
        while ( v27 < &v26[32 * *((unsigned int *)v26 + 1) + 8] );
        v4 = v57;
      }
      ExFreePoolWithTag(v4, 0);
      ZwClose_0(KeyHandle);
      v29 = *(struct _KEVENT **)(a1 + 8);
      KeyHandle = 0LL;
      KeSetEvent(v29, 0, 0);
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
LABEL_80:
  if ( KeyHandle )
    ZwClose_0(KeyHandle);
  if ( Handle )
    ZwClose_0(Handle);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v50 = *(void **)(a1 + 64);
  if ( v50 )
  {
    ExFreePoolWithTag(v50, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v51 = *(void **)(a1 + 80);
  if ( v51 )
  {
    ExFreePoolWithTag(v51, 0);
    *(_DWORD *)(a1 + 72) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
