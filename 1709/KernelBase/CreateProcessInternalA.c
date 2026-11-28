/*
 * XREFs of CreateProcessInternalA @ 0x18000DC70
 * Callers:
 *     CreateProcessA @ 0x18000D860 (CreateProcessA.c)
 *     CreateProcessAsUserA @ 0x1800E5D30 (CreateProcessAsUserA.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18000E49C (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

__int64 __fastcall CreateProcessInternalA(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int ProcessInternalW; // ebx
  PVOID ProcessHeap; // rsi
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  NTSTATUS inited; // eax
  USHORT v21; // ax
  PVOID Heap; // rax
  USHORT v23; // ax
  PVOID v24; // rax
  USHORT v25; // ax
  PVOID v26; // rax
  _STRING DestinationString; // [rsp+68h] [rbp-100h] BYREF
  _UNICODE_STRING v29; // [rsp+78h] [rbp-F0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-E0h] BYREF
  _UNICODE_STRING v31; // [rsp+98h] [rbp-D0h] BYREF
  _UNICODE_STRING v32; // [rsp+A8h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-A8h] BYREF
  PVOID v34[2]; // [rsp+D0h] [rbp-98h]
  __int128 v35; // [rsp+E0h] [rbp-88h]
  __int128 v36; // [rsp+F0h] [rbp-78h]
  __int128 v37; // [rsp+100h] [rbp-68h]
  __int128 v38; // [rsp+110h] [rbp-58h]
  __int64 v39; // [rsp+120h] [rbp-48h]
  __int64 v40; // [rsp+128h] [rbp-40h]

  ProcessInternalW = 0;
  if ( !a3 )
  {
    *(_DWORD *)&UnicodeString.Length = 0;
    UnicodeString.Buffer = 0LL;
    goto LABEL_3;
  }
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString) )
  {
LABEL_3:
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *(_DWORD *)&v31.Length = 0;
    v31.Buffer = 0LL;
    *(_DWORD *)&v32.Length = 0;
    v32.Buffer = 0LL;
    *(_OWORD *)P = *(_OWORD *)a10;
    v35 = *(_OWORD *)(a10 + 32);
    v36 = *(_OWORD *)(a10 + 48);
    v37 = *(_OWORD *)(a10 + 64);
    v38 = *(_OWORD *)(a10 + 80);
    v39 = *(_QWORD *)(a10 + 96);
    LODWORD(P[0]) = 112;
    P[1] = 0LL;
    *(_OWORD *)v34 = 0LL;
    if ( (a7 & 0x80000) != 0 )
      v40 = *(_QWORD *)(a10 + 104);
    else
      v40 = 0LL;
    if ( a2 && !(unsigned int)Basep8BitStringToDynamicUnicodeString(&v31)
      || a9 && !(unsigned int)Basep8BitStringToDynamicUnicodeString(&v32) )
    {
      goto LABEL_40;
    }
    v17 = *(const CHAR **)(a10 + 8);
    if ( v17 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v17);
      if ( inited < 0 )
        goto LABEL_38;
      if ( NlsMbCodePageTag )
        v21 = RtlxAnsiStringToUnicodeSize(&DestinationString);
      else
        v21 = 2 * DestinationString.Length + 2;
      v29.MaximumLength = v21;
      Heap = RtlAllocateHeap(ProcessHeap, 0, v21);
      P[1] = Heap;
      if ( !Heap )
        goto LABEL_36;
      v29.Buffer = (PWCH)Heap;
      inited = RtlAnsiStringToUnicodeString(&v29, &DestinationString, 0);
      if ( inited < 0 )
      {
LABEL_38:
        BaseSetLastNTError((unsigned int)inited);
        goto LABEL_40;
      }
    }
    v18 = *(const CHAR **)(a10 + 16);
    if ( v18 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v18);
      if ( inited < 0 )
        goto LABEL_38;
      if ( NlsMbCodePageTag )
        v23 = RtlxAnsiStringToUnicodeSize(&DestinationString);
      else
        v23 = 2 * DestinationString.Length + 2;
      v29.MaximumLength = v23;
      v24 = RtlAllocateHeap(ProcessHeap, 0, v23);
      v34[0] = v24;
      if ( !v24 )
      {
LABEL_36:
        BaseSetLastNTError(3221225495LL);
LABEL_40:
        RtlFreeUnicodeString(&UnicodeString);
        RtlFreeUnicodeString(&v31);
        RtlFreeUnicodeString(&v32);
        RtlFreeHeap(ProcessHeap, 0, P[1]);
        RtlFreeHeap(ProcessHeap, 0, v34[0]);
        RtlFreeHeap(ProcessHeap, 0, v34[1]);
        return ProcessInternalW;
      }
      v29.Buffer = (PWCH)v24;
      inited = RtlAnsiStringToUnicodeString(&v29, &DestinationString, 0);
      if ( inited < 0 )
        goto LABEL_38;
    }
    v19 = *(const CHAR **)(a10 + 24);
    if ( !v19 )
      goto LABEL_39;
    inited = RtlInitAnsiStringEx(&DestinationString, v19);
    if ( inited < 0 )
      goto LABEL_38;
    if ( NlsMbCodePageTag )
      v25 = RtlxAnsiStringToUnicodeSize(&DestinationString);
    else
      v25 = 2 * DestinationString.Length + 2;
    v29.MaximumLength = v25;
    v26 = RtlAllocateHeap(ProcessHeap, 0, v25);
    v34[1] = v26;
    if ( v26 )
    {
      v29.Buffer = (PWCH)v26;
      inited = RtlAnsiStringToUnicodeString(&v29, &DestinationString, 0);
      if ( inited >= 0 )
      {
LABEL_39:
        ProcessInternalW = CreateProcessInternalW(
                             a1,
                             v31.Buffer,
                             UnicodeString.Buffer,
                             a4,
                             a5,
                             a6,
                             a7,
                             a8,
                             v32.Buffer,
                             P,
                             a11,
                             a12);
        goto LABEL_40;
      }
      goto LABEL_38;
    }
    goto LABEL_36;
  }
  return 0LL;
}
