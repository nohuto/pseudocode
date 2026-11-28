/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x18001E3E0
 * Callers:
 *     LocalBaseRegQueryValue @ 0x18001FD30 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegOpenKey @ 0x180020280 (LocalBaseRegOpenKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x180056520 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegMapClassRegistrationKey @ 0x180056678 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegOpenClassKey @ 0x1800C8800 (BaseRegOpenClassKey.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x180020730 (ConstructKernelKeyPath.c)
 *     Wow64NtOpenKey @ 0x18002136C (Wow64NtOpenKey.c)
 *     BaseRegConstructUserClassPrefix @ 0x180021484 (BaseRegConstructUserClassPrefix.c)
 *     KeySemanticsRemovePrefix @ 0x1800222BC (KeySemanticsRemovePrefix.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
  int v18; // ebx
  __int64 v19; // r9
  __int16 v20; // dx
  _WORD *v21; // r8
  int v22; // r10d
  int v23; // ecx
  int v24; // eax
  _UNICODE_STRING *p_Destination; // rax
  NTSTATUS v26; // ebx
  _UNICODE_STRING *v27; // rax
  __int64 v28; // r9
  int v29; // eax
  int v31; // eax
  char v32[4]; // [rsp+30h] [rbp-D0h] BYREF
  int KeySetInformation; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD *v34; // [rsp+38h] [rbp-C8h]
  __int128 v35; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v36; // [rsp+50h] [rbp-B0h]
  __int128 v37; // [rsp+60h] [rbp-A0h]
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h]
  int KeyInformation; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING *v42; // [rsp+98h] [rbp-68h]
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-58h]
  ULONG ResultLength; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING v48; // [rsp+D8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  char v50; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v51[528]; // [rsp+130h] [rbp+30h] BYREF

  v34 = a7;
  v10 = a2;
  v44 = a8;
  appended = -1073741772;
  v12 = *(_WORD **)(a1 + 16);
  v42 = a3;
  KeyHandle = a2;
  v13 = *v12 + 362;
  if ( v13 <= 0x208u )
  {
    Heap = (WCHAR *)v51;
  }
  else
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !Heap )
      return 3221225495LL;
    v10 = KeyHandle;
  }
  Destination.MaximumLength = v13;
  v15 = a4 & 0x300;
  v16 = a4 & 0xFFFFFCFF;
  Destination.Buffer = Heap;
  if ( g_Win64Registry && !v15 && NtQueryKey(v10, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength) >= 0 )
    v15 = KeyInformation & 0x300;
  v17 = v15 | v16;
  v18 = 64;
  if ( (a5 & 2) != 0 )
  {
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      *((_QWORD *)&v35 + 1) = KeyHandle;
      v31 = 64;
      if ( (a6 & 8) != 0 )
        v31 = 320;
      DWORD2(v36) = v31;
      p_Destination = v42;
    }
    else
    {
      v19 = *(unsigned __int16 *)(a1 + 4);
      v20 = 1;
      v21 = *(_WORD **)(a1 + 16);
      if ( v21[v19 + 2] )
      {
        v22 = 1;
        v23 = 1;
      }
      else
      {
        v22 = 0;
        v23 = 0;
      }
      Source.Buffer = &v21[(int)v19 - v23 + 2];
      if ( !v22 )
        v20 = 0;
      Source.Length = *v21 + 2 * (v20 - v19);
      appended = BaseRegConstructUserClassPrefix(a1, &Destination);
      if ( appended >= 0 )
        appended = RtlAppendUnicodeStringToString(&Destination, &Source);
      if ( appended < 0 )
        goto LABEL_39;
      v24 = 64;
      *((_QWORD *)&v35 + 1) = 0LL;
      if ( (a6 & 8) != 0 )
        v24 = 320;
      DWORD2(v36) = v24;
      p_Destination = &Destination;
    }
    *(_QWORD *)&v36 = p_Destination;
    LODWORD(v35) = 48;
    v37 = 0LL;
    if ( !v44 )
    {
      *(_OWORD *)&ObjectAttributes.Length = v35;
      *(_OWORD *)&ObjectAttributes.ObjectName = v36;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      appended = ConstructKernelKeyPath(
                   v17,
                   (unsigned int)&ObjectAttributes,
                   (unsigned int)&KeySetInformation,
                   (unsigned int)&v50,
                   (__int64)v32,
                   (__int64)&P);
      if ( appended < 0 )
        goto LABEL_27;
      v26 = NtOpenKeyEx(&Handle, v17, &ObjectAttributes, a6 & 0xC);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v26 >= 0 )
      {
        if ( v32[0] )
        {
          if ( KeySetInformation )
          {
            KeySetInformation &= 0xF01u;
            appended = NtSetInformationKey(Handle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
            if ( appended < 0 )
            {
              NtClose(Handle);
              goto LABEL_26;
            }
          }
        }
        *v34 = Handle;
      }
      appended = v26;
LABEL_26:
      v18 = 64;
      goto LABEL_27;
    }
    appended = Wow64NtOpenKey(v34, v17, &v35, a6 & 0xC, v44);
  }
LABEL_27:
  if ( (a5 & 1) == 0 )
  {
    if ( appended < 0 )
      goto LABEL_39;
    goto LABEL_37;
  }
  if ( appended >= 0 )
  {
LABEL_37:
    *v34 |= 2uLL;
    goto LABEL_39;
  }
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    *((_QWORD *)&v35 + 1) = KeyHandle;
    v27 = v42;
LABEL_32:
    *(_QWORD *)&v36 = v27;
    if ( (a6 & 8) != 0 )
      v18 = 320;
    LODWORD(v35) = 48;
    DWORD2(v36) = v18;
    v28 = a6 & 0xC;
    v37 = 0LL;
    if ( v44 )
      v29 = Wow64NtOpenKey(v34, v17, &v35, v28, v44);
    else
      v29 = Wow64NtOpenKey(v34, v17, &v35, v28, 0LL);
    appended = v29;
    if ( v29 < 0 )
      goto LABEL_39;
    goto LABEL_37;
  }
  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\Machine\\Software\\Classes");
  KeySemanticsRemovePrefix(a1, &v48);
  RtlCopyUnicodeString(&Destination, &DestinationString);
  appended = RtlAppendUnicodeStringToString(&Destination, &v48);
  if ( appended >= 0 )
  {
    *((_QWORD *)&v35 + 1) = 0LL;
    v27 = &Destination;
    goto LABEL_32;
  }
LABEL_39:
  if ( Heap != (WCHAR *)v51 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
