/*
 * XREFs of BasepCopyAlternateDataStreams @ 0x18000AA54
 * Callers:
 *     ReplaceFileExInternal @ 0x18000B310 (ReplaceFileExInternal.c)
 * Callees:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepCopyAlternateDataStreams(HANDLE FileHandle, __int64 a2, char a3)
{
  HANDLE v4; // r15
  unsigned int v6; // edi
  unsigned int *Heap; // rax
  unsigned int *v8; // rbx
  NTSTATUS v9; // eax
  const wchar_t *v10; // rsi
  _DWORD *v11; // r12
  unsigned int v12; // ebx
  wchar_t *v13; // rax
  const wchar_t *v14; // rdi
  int v15; // r15d
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  __int16 v18; // di
  int v20; // [rsp+70h] [rbp-F8h]
  ULONG Length; // [rsp+90h] [rbp-D8h]
  ULONG Lengtha; // [rsp+90h] [rbp-D8h]
  HANDLE FileHandlea; // [rsp+98h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-C8h] BYREF
  PVOID v25; // [rsp+A8h] [rbp-C0h]
  unsigned int v26; // [rsp+B0h] [rbp-B8h]
  PVOID P; // [rsp+B8h] [rbp-B0h]
  _WORD v28[4]; // [rsp+C0h] [rbp-A8h] BYREF
  unsigned int *v29; // [rsp+C8h] [rbp-A0h]
  unsigned int *v30; // [rsp+D0h] [rbp-98h]
  int v31; // [rsp+D8h] [rbp-90h] BYREF
  int v32; // [rsp+DCh] [rbp-8Ch] BYREF
  int v33; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-80h] BYREF
  const wchar_t *v35; // [rsp+F0h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp-60h] BYREF
  NTSTATUS v39; // [rsp+188h] [rbp+20h]
  NTSTATUS v40; // [rsp+188h] [rbp+20h]

  v4 = (HANDLE)a2;
  FileHandlea = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  v26 = 0;
  P = 0LL;
  v25 = 0LL;
  v33 = 1;
  v32 = 0;
  v34 = 0LL;
  v31 = 0;
  v6 = 4096;
  Length = 4096;
  while ( 1 )
  {
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v6);
    v8 = Heap;
    P = Heap;
    if ( !Heap )
      break;
    v6 = Length;
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, Length, FileStreamInformation);
    v39 = v9;
    if ( v9 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v8 = 0LL;
      P = 0LL;
      v6 = 2 * Length;
      Length *= 2;
      v9 = v39;
    }
    if ( v9 != -2147483643 && v9 != -1073741789 )
      goto LABEL_7;
  }
  v9 = -1073741801;
LABEL_7:
  if ( v8 )
  {
    if ( v9 >= 0 )
    {
      v30 = v8;
      v10 = (const wchar_t *)v25;
      while ( 1 )
      {
        v11 = v8 + 1;
        if ( v8[1] <= 2 || *((_WORD *)v8 + 13) == 58 )
          goto LABEL_12;
        if ( !v10 )
        {
          v12 = 4096;
          Lengtha = 4096;
          while ( 1 )
          {
            v13 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12);
            v10 = v13;
            v25 = v13;
            if ( !v13 )
              break;
            v12 = Lengtha;
            v9 = NtQueryInformationFile(v4, &IoStatusBlock, v13, Lengtha - 2, FileStreamInformation);
            v40 = v9;
            if ( v9 < 0 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
              v10 = 0LL;
              v25 = 0LL;
              v12 = 2 * Lengtha;
              Lengtha *= 2;
              v9 = v40;
            }
            if ( v9 != -2147483643 && v9 != -1073741789 )
              goto LABEL_29;
          }
          v9 = -1073741801;
LABEL_29:
          if ( !v10 || v9 < 0 )
            break;
          v8 = v30;
        }
        v14 = v10;
        v35 = v10;
        v15 = 1;
        while ( 1 )
        {
          v16 = *((_DWORD *)v14 + 1);
          if ( *v11 == v16 && !_wcsnicmp((const wchar_t *)v8 + 12, v14 + 12, (unsigned __int64)v16 >> 1) )
            break;
          if ( !*(_DWORD *)v14 )
            goto LABEL_38;
          v14 = (const wchar_t *)((char *)v14 + *(unsigned int *)v14);
          v35 = v14;
        }
        v15 = 0;
LABEL_38:
        if ( v15 != 1 )
        {
          v4 = (HANDLE)a2;
          goto LABEL_12;
        }
        v29 = v8 + 6;
        v28[0] = *(_WORD *)v11;
        v28[1] = v28[0];
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = FileHandle;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v28;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v9 = NtOpenFile(&FileHandlea, 0x80100000, &ObjectAttributes, &IoStatusBlock, 7u, 0x24u);
        if ( v9 >= 0 )
        {
          v17 = (unsigned __int64)v28[0] >> 1;
          v18 = *((_WORD *)v29 + v17);
          *((_WORD *)v29 + v17) = 0;
          Handle = (HANDLE)-1LL;
          v4 = (HANDLE)a2;
          if ( !(unsigned int)BaseCopyStream(
                                0,
                                (unsigned int)&FileHandlea,
                                -2146435072,
                                (_DWORD)v29,
                                a2,
                                0,
                                (__int64)(v8 + 2),
                                (__int64)&v33,
                                (__int64)&Handle,
                                0LL,
                                (__int64)&v32,
                                (__int64)&v34,
                                0LL,
                                0,
                                v20,
                                0,
                                (__int64)&v31) )
          {
            *((_WORD *)v29 + ((unsigned __int64)v28[0] >> 1)) = v18;
            if ( (a3 & 1) == 0 )
              goto LABEL_50;
          }
          *((_WORD *)v29 + ((unsigned __int64)v28[0] >> 1)) = v18;
          NtClose(FileHandlea);
          FileHandlea = (HANDLE)-1LL;
          if ( Handle != (HANDLE)-1LL )
          {
            NtClose(Handle);
            Handle = (HANDLE)-1LL;
          }
LABEL_12:
          if ( !*v8 )
            goto LABEL_13;
          v8 = (unsigned int *)((char *)v8 + *v8);
          v30 = v8;
        }
        else
        {
          if ( (a3 & 1) == 0 )
            goto LABEL_19;
          if ( !*v8 )
            goto LABEL_13;
          v8 = (unsigned int *)((char *)v8 + *v8);
          v30 = v8;
          v4 = (HANDLE)a2;
        }
      }
    }
  }
  else if ( v9 == -1073741811 || v9 == -1073741822 )
  {
    goto LABEL_13;
  }
  if ( (a3 & 1) == 0 )
  {
LABEL_19:
    BaseSetLastNTError((unsigned int)v9);
    goto LABEL_50;
  }
LABEL_13:
  v26 = 1;
LABEL_50:
  if ( FileHandlea != (HANDLE)-1LL )
    NtClose(FileHandlea);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
  return v26;
}
