/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x18003A0E0
 * Callers:
 *     LocalBaseRegOpenKey @ 0x18003BA30 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegQueryValue @ 0x18003BE30 (LocalBaseRegQueryValue.c)
 *     BaseRegGetUserAndMachineClass @ 0x18007BF14 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegMapClassRegistrationKey @ 0x18007C220 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegOpenClassKey @ 0x1800E079C (BaseRegOpenClassKey.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18003C2E0 (ConstructKernelKeyPath.c)
 *     Wow64NtOpenKey @ 0x18007E994 (Wow64NtOpenKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKeyFromLocation(
        __int64 a1,
        void *a2,
        _UNICODE_STRING *a3,
        int a4,
        char a5,
        char a6,
        _QWORD *a7,
        __int64 a8)
{
  HANDLE v10; // r10
  NTSTATUS appended; // edi
  _WORD *v12; // rax
  USHORT v13; // bx
  WCHAR *Heap; // r14
  int v15; // ebx
  unsigned int v16; // esi
  ACCESS_MASK v17; // esi
  int v18; // eax
  __int16 v19; // bx
  __int64 v20; // r8
  _WORD *v21; // rdx
  int v22; // r9d
  int v23; // ecx
  int v24; // eax
  _UNICODE_STRING *p_DestinationString; // rax
  NTSTATUS v26; // ebx
  __int64 v27; // r9
  _WORD *v28; // r8
  BOOL v29; // edx
  int v30; // eax
  _UNICODE_STRING *v31; // rax
  NTSTATUS v32; // ebx
  char v34; // [rsp+30h] [rbp-D0h] BYREF
  char v35[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v36; // [rsp+34h] [rbp-CCh] BYREF
  int KeySetInformation; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v38; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v41; // [rsp+68h] [rbp-98h]
  __int128 v42; // [rsp+78h] [rbp-88h]
  int KeyInformation; // [rsp+88h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp-68h]
  HANDLE v46; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING *v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  PVOID v50; // [rsp+C0h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING Source; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING v54; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING SourceString; // [rsp+100h] [rbp+0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  _OBJECT_ATTRIBUTES v57; // [rsp+140h] [rbp+40h] BYREF
  char v58; // [rsp+170h] [rbp+70h] BYREF
  char v59; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v60[528]; // [rsp+190h] [rbp+90h] BYREF

  v38 = a7;
  v10 = a2;
  v49 = a8;
  appended = -1073741772;
  v12 = *(_WORD **)(a1 + 16);
  v48 = a3;
  KeyHandle = a2;
  v13 = *v12 + 362;
  if ( v13 <= 0x208u )
  {
    Heap = (WCHAR *)v60;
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
  v19 = 1;
  if ( (a5 & 2) != 0 )
  {
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      *((_QWORD *)&v40 + 1) = KeyHandle;
      if ( (a6 & 8) != 0 )
        v18 = 320;
      DWORD2(v41) = v18;
      p_DestinationString = v48;
    }
    else
    {
      v20 = *(unsigned __int16 *)(a1 + 4);
      v21 = *(_WORD **)(a1 + 16);
      if ( v21[v20 + 2] )
      {
        v22 = 1;
        v23 = 1;
      }
      else
      {
        v22 = 0;
        v23 = 0;
      }
      Source.Buffer = &v21[(int)v20 - v23 + 2];
      Source.Length = *v21 + 2 * ((v22 != 0) - (_WORD)v20);
      appended = RtlFormatCurrentUserKeyPath(&KeyPath);
      if ( appended >= 0 )
      {
        RtlCopyUnicodeString(&DestinationString, &KeyPath);
        RtlFreeUnicodeString(&KeyPath);
        appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      }
      if ( appended < 0 )
        goto LABEL_45;
      appended = RtlAppendUnicodeStringToString(&DestinationString, &Source);
      if ( appended < 0 )
        goto LABEL_45;
      v24 = 64;
      *((_QWORD *)&v40 + 1) = 0LL;
      if ( (a6 & 8) != 0 )
        v24 = 320;
      DWORD2(v41) = v24;
      p_DestinationString = &DestinationString;
    }
    *(_QWORD *)&v41 = p_DestinationString;
    LODWORD(v40) = 48;
    v42 = 0LL;
    if ( v49 )
    {
      appended = Wow64NtOpenKey(v38, v17, &v40, a6 & 0x1C, v49);
      goto LABEL_26;
    }
    *(_OWORD *)&ObjectAttributes.Length = v40;
    *(_OWORD *)&ObjectAttributes.ObjectName = v41;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v17,
                 (unsigned int)&ObjectAttributes,
                 (unsigned int)&v36,
                 (unsigned int)&v58,
                 (__int64)&v34,
                 (__int64)&P);
    if ( appended < 0 )
    {
LABEL_26:
      v18 = 64;
      goto LABEL_27;
    }
    v26 = NtOpenKeyEx(&Handle, v17, &ObjectAttributes, a6 & 0x1C);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v26 >= 0 )
    {
      if ( v34 )
      {
        if ( v36 )
        {
          v36 &= 0xF01u;
          appended = NtSetInformationKey(Handle, KeySetHandleTagsInformation, &v36, 4u);
          if ( appended < 0 )
          {
            NtClose(Handle);
            goto LABEL_25;
          }
        }
      }
      *v38 = Handle;
    }
    appended = v26;
LABEL_25:
    v19 = 1;
    goto LABEL_26;
  }
LABEL_27:
  if ( (a5 & 1) == 0 )
  {
    if ( appended < 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  if ( appended >= 0 )
  {
LABEL_43:
    *v38 |= 2uLL;
    goto LABEL_45;
  }
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    *((_QWORD *)&v40 + 1) = KeyHandle;
    if ( (a6 & 8) != 0 )
      v18 = 320;
    DWORD2(v41) = v18;
    v31 = v48;
  }
  else
  {
    RtlInitUnicodeStringEx(&SourceString, L"\\Registry\\Machine\\Software\\Classes");
    v27 = *(unsigned __int16 *)(a1 + 4);
    v28 = *(_WORD **)(a1 + 16);
    v29 = v28[v27 + 2] != 0;
    v54.Buffer = &v28[*(unsigned __int16 *)(a1 + 4) - v29 + 2];
    if ( !v29 )
      v19 = 0;
    v54.Length = *v28 + 2 * (v19 - v27);
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    appended = RtlAppendUnicodeStringToString(&DestinationString, &v54);
    if ( appended < 0 )
      goto LABEL_45;
    v30 = 64;
    *((_QWORD *)&v40 + 1) = 0LL;
    if ( (a6 & 8) != 0 )
      v30 = 320;
    DWORD2(v41) = v30;
    v31 = &DestinationString;
  }
  *(_QWORD *)&v41 = v31;
  LODWORD(v40) = 48;
  v42 = 0LL;
  if ( v49 )
  {
    appended = Wow64NtOpenKey(v38, v17, &v40, a6 & 0x1C, v49);
  }
  else
  {
    *(_OWORD *)&v57.Length = v40;
    *(_OWORD *)&v57.ObjectName = v41;
    *(_OWORD *)&v57.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v17,
                 (unsigned int)&v57,
                 (unsigned int)&KeySetInformation,
                 (unsigned int)&v59,
                 (__int64)v35,
                 (__int64)&v50);
    if ( appended < 0 )
      goto LABEL_42;
    v32 = NtOpenKeyEx(&v46, v17, &v57, a6 & 0x1C);
    if ( v50 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50);
    if ( v32 < 0 )
      goto LABEL_41;
    if ( !v35[0]
      || !KeySetInformation
      || (KeySetInformation &= 0xF01u,
          appended = NtSetInformationKey(v46, KeySetHandleTagsInformation, &KeySetInformation, 4u),
          appended >= 0) )
    {
      *v38 = v46;
LABEL_41:
      appended = v32;
      goto LABEL_42;
    }
    NtClose(v46);
  }
LABEL_42:
  if ( appended >= 0 )
    goto LABEL_43;
LABEL_45:
  if ( Heap != (WCHAR *)v60 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
