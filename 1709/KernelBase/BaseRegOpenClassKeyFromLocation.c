/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x18003E0F0
 * Callers:
 *     BaseRegMapClassRegistrationKey @ 0x18001D408 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x1800211F4 (BaseRegGetUserAndMachineClass.c)
 *     LocalBaseRegQueryValue @ 0x18003FA10 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegOpenKey @ 0x18003FEC0 (LocalBaseRegOpenKey.c)
 *     BaseRegOpenClassKey @ 0x1800EA170 (BaseRegOpenClassKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18001FC44 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x1800402E0 (ConstructKernelKeyPath.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKeyFromLocation(
        __int64 a1,
        void *a2,
        _UNICODE_STRING *a3,
        int a4,
        char a5,
        char a6,
        HANDLE *a7,
        void *a8)
{
  HANDLE v10; // r10
  int appended; // edi
  _WORD *v12; // rax
  USHORT v13; // bx
  WCHAR *Heap; // r14
  int v15; // ebx
  unsigned int v16; // esi
  ACCESS_MASK v17; // esi
  int v18; // ebx
  __int64 v19; // r8
  _WORD *v20; // rdx
  BOOL v21; // r9d
  int v22; // eax
  _UNICODE_STRING *p_DestinationString; // rax
  NTSTATUS v24; // ebx
  __int64 v25; // r8
  _WORD *v26; // r9
  __int16 v27; // ax
  _UNICODE_STRING *v28; // rax
  NTSTATUS v29; // ebx
  int v31; // eax
  char v32; // [rsp+30h] [rbp-D0h] BYREF
  char v33[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v34; // [rsp+34h] [rbp-CCh] BYREF
  int KeySetInformation; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE *v36; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v38; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v39; // [rsp+68h] [rbp-98h]
  __int128 v40; // [rsp+78h] [rbp-88h]
  int KeyInformation; // [rsp+88h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp-68h]
  HANDLE v44; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING *v46; // [rsp+B0h] [rbp-50h]
  HANDLE v47; // [rsp+B8h] [rbp-48h]
  PVOID v48; // [rsp+C0h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING Source; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING v52; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING SourceString; // [rsp+100h] [rbp+0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  _OBJECT_ATTRIBUTES v55; // [rsp+140h] [rbp+40h] BYREF
  char v56; // [rsp+170h] [rbp+70h] BYREF
  char v57; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v58[528]; // [rsp+190h] [rbp+90h] BYREF

  v36 = a7;
  v10 = a2;
  v47 = a8;
  appended = -1073741772;
  v12 = *(_WORD **)(a1 + 16);
  v46 = a3;
  KeyHandle = a2;
  v13 = *v12 + 362;
  if ( v13 <= 0x208u )
  {
    Heap = (WCHAR *)v58;
  }
  else
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !Heap )
      return 3221225495LL;
    v10 = KeyHandle;
  }
  DestinationString.MaximumLength = v13;
  v15 = a4 & 0x300;
  v16 = a4 & 0xFFFFFCFF;
  DestinationString.Buffer = Heap;
  if ( g_Win64Registry && !v15 && NtQueryKey(v10, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength) >= 0 )
    v15 = KeyInformation & 0x300;
  v17 = v15 | v16;
  v18 = 64;
  if ( (a5 & 2) != 0 )
  {
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      *((_QWORD *)&v38 + 1) = KeyHandle;
      v31 = 64;
      if ( (a6 & 8) != 0 )
        v31 = 320;
      DWORD2(v39) = v31;
      p_DestinationString = v46;
    }
    else
    {
      v19 = *(unsigned __int16 *)(a1 + 4);
      v20 = *(_WORD **)(a1 + 16);
      v21 = v20[v19 + 2] != 0;
      Source.Buffer = &v20[(int)v19 - v21 + 2];
      Source.Length = *v20 + 2 * (v21 - v19);
      appended = RtlFormatCurrentUserKeyPath(&KeyPath);
      if ( appended >= 0 )
      {
        RtlCopyUnicodeString(&DestinationString, &KeyPath);
        RtlFreeUnicodeString(&KeyPath);
        appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      }
      if ( appended < 0 )
        goto LABEL_40;
      appended = RtlAppendUnicodeStringToString(&DestinationString, &Source);
      if ( appended < 0 )
        goto LABEL_40;
      v22 = 64;
      *((_QWORD *)&v38 + 1) = 0LL;
      if ( (a6 & 8) != 0 )
        v22 = 320;
      DWORD2(v39) = v22;
      p_DestinationString = &DestinationString;
    }
    *(_QWORD *)&v39 = p_DestinationString;
    LODWORD(v38) = 48;
    v40 = 0LL;
    if ( !v47 )
    {
      *(_OWORD *)&ObjectAttributes.Length = v38;
      *(_OWORD *)&ObjectAttributes.ObjectName = v39;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      appended = ConstructKernelKeyPath(
                   v17,
                   (unsigned int)&ObjectAttributes,
                   (unsigned int)&v34,
                   (unsigned int)&v56,
                   (__int64)&v32,
                   (__int64)&P);
      if ( appended < 0 )
        goto LABEL_24;
      v24 = NtOpenKeyEx(&Handle, v17, &ObjectAttributes, a6 & 0x1C);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v24 >= 0 )
      {
        if ( v32 )
        {
          if ( v34 )
          {
            v34 &= 0xF01u;
            appended = NtSetInformationKey(Handle, KeySetHandleTagsInformation, &v34, 4u);
            if ( appended < 0 )
            {
              NtClose(Handle);
              goto LABEL_23;
            }
          }
        }
        *v36 = Handle;
      }
      appended = v24;
LABEL_23:
      v18 = 64;
      goto LABEL_24;
    }
    appended = Wow64NtOpenKey(v36, v17, &v38, a6 & 0x1C, v47);
  }
LABEL_24:
  if ( (a5 & 1) == 0 )
  {
    if ( appended < 0 )
      goto LABEL_40;
    goto LABEL_38;
  }
  if ( appended >= 0 )
  {
LABEL_38:
    *v36 = (HANDLE)((unsigned __int64)*v36 | 2);
    goto LABEL_40;
  }
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    *((_QWORD *)&v38 + 1) = KeyHandle;
    v28 = v46;
  }
  else
  {
    RtlInitUnicodeStringEx(&SourceString, L"\\Registry\\Machine\\Software\\Classes");
    v25 = *(unsigned __int16 *)(a1 + 4);
    v26 = *(_WORD **)(a1 + 16);
    v27 = v26[v25 + 2];
    v52.Buffer = &v26[(int)(v25 - (v27 != 0)) + 2];
    v52.Length = *v26 + 2 * ((v27 != 0) - (_WORD)v25);
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    appended = RtlAppendUnicodeStringToString(&DestinationString, &v52);
    if ( appended < 0 )
      goto LABEL_40;
    *((_QWORD *)&v38 + 1) = 0LL;
    v28 = &DestinationString;
  }
  *(_QWORD *)&v39 = v28;
  if ( (a6 & 8) != 0 )
    v18 = 320;
  LODWORD(v38) = 48;
  DWORD2(v39) = v18;
  v40 = 0LL;
  if ( v47 )
  {
    appended = Wow64NtOpenKey(v36, v17, &v38, a6 & 0x1C, v47);
  }
  else
  {
    *(_OWORD *)&v55.Length = v38;
    *(_OWORD *)&v55.ObjectName = v39;
    *(_OWORD *)&v55.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v17,
                 (unsigned int)&v55,
                 (unsigned int)&KeySetInformation,
                 (unsigned int)&v57,
                 (__int64)v33,
                 (__int64)&v48);
    if ( appended < 0 )
      goto LABEL_37;
    v29 = NtOpenKeyEx(&v44, v17, &v55, a6 & 0x1C);
    if ( v48 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48);
    if ( v29 < 0 )
      goto LABEL_36;
    if ( !v33[0]
      || !KeySetInformation
      || (KeySetInformation &= 0xF01u,
          appended = NtSetInformationKey(v44, KeySetHandleTagsInformation, &KeySetInformation, 4u),
          appended >= 0) )
    {
      *v36 = v44;
LABEL_36:
      appended = v29;
      goto LABEL_37;
    }
    NtClose(v44);
  }
LABEL_37:
  if ( appended >= 0 )
    goto LABEL_38;
LABEL_40:
  if ( Heap != (WCHAR *)v58 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
