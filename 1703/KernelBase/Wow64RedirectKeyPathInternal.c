/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x1800556BC
 * Callers:
 *     ConstructKernelKeyPath @ 0x18003C2E0 (ConstructKernelKeyPath.c)
 * Callees:
 *     LookupRedirectionNode @ 0x180055B00 (LookupRedirectionNode.c)
 *     PathReplaceGreedy @ 0x180055CC0 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64RedirectKeyPathInternal(
        __int64 a1,
        const UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned __int16 *v9; // r15
  unsigned __int16 v10; // cx
  __int16 v11; // ax
  __int16 v12; // cx
  __int64 MaximumLength; // r8
  __int64 v14; // rax
  USHORT v15; // bx
  WCHAR *Heap; // rax
  NTSTATUS appended; // r12d
  unsigned __int16 v18; // bx
  int Buffer; // r13d
  __int16 v20; // si
  unsigned __int16 v21; // r15
  char v22; // r11
  __int64 v23; // rax
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int16 v27; // bx
  unsigned __int16 v28; // r8
  int v29; // r13d
  unsigned __int16 v30; // r8
  int v31; // r14d
  int v32; // eax
  unsigned __int16 v34; // si
  __int16 v35; // r10
  unsigned __int16 v36; // r9
  __int16 v37; // dx
  PUNICODE_STRING v38; // r8
  unsigned __int16 *v39; // rdx
  __int16 v40; // r9
  __int16 v41; // dx
  char v42; // [rsp+30h] [rbp-49h]
  char v43[3]; // [rsp+31h] [rbp-48h] BYREF
  unsigned __int16 v44; // [rsp+34h] [rbp-45h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v46; // [rsp+48h] [rbp-31h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-29h] BYREF
  PUNICODE_STRING Destination; // [rsp+60h] [rbp-19h]
  __int16 v49; // [rsp+68h] [rbp-11h]
  _WORD v50[7]; // [rsp+6Ah] [rbp-Fh]

  Destination = a3;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return 3221225485LL;
  if ( a6 != 332 )
  {
    switch ( a6 )
    {
      case 0x1C4u:
        v9 = (unsigned __int16 *)&WowArmNodeString;
        goto LABEL_4;
      case 0x8664u:
        v9 = (unsigned __int16 *)&WowAmd64NodeString;
        goto LABEL_4;
      case 0xAA64u:
        v9 = (unsigned __int16 *)&WowArm64NodeString;
        goto LABEL_4;
    }
    return 3221225485LL;
  }
  v9 = (unsigned __int16 *)&Wowx86NodeString;
LABEL_4:
  v10 = *v9;
  v11 = a2->Length / *v9;
  v46 = v9;
  if ( v10 > 0x18u )
    v12 = v10 - 24;
  else
    v12 = 24 - v10;
  MaximumLength = a2->MaximumLength;
  v14 = (unsigned __int16)(v11 * v12);
  v15 = v14 + MaximumLength;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14 + MaximumLength);
  DestinationString.Length = 0;
  DestinationString.MaximumLength = v15;
  DestinationString.Buffer = Heap;
  if ( !Heap )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  appended = PathReplaceGreedy(v9, &Wowx86NodeString, &DestinationString);
  if ( appended < 0 )
    goto LABEL_34;
  v18 = 1;
  Buffer = (int)DestinationString.Buffer;
  v20 = 0;
  v21 = DestinationString.Length >> 1;
  v22 = 0;
  v49 = 0;
  v42 = 0;
  if ( !a1 )
    goto LABEL_19;
  while ( 1 )
  {
    v23 = LookupRedirectionNode(a1, Buffer, v21, (unsigned int)&v44, (__int64)v43);
    if ( !v23 )
      break;
    v21 -= v44;
    v20 += v44;
    Buffer += 2 * v44;
    v24 = *(_DWORD *)(v23 + 36);
    if ( (v24 & 2) != 0 )
    {
      v25 = v18;
      v50[v18 - 1] = v20;
    }
    else
    {
      if ( (v24 & 4) == 0 )
        goto LABEL_13;
      v25 = v18;
      v50[v18 - 1] = v20 - 12;
    }
    v18 += 2;
    v50[v25] = v20;
LABEL_13:
    v22 = v24 & 1;
    v42 = v24 & 1;
    if ( (v24 & 8) != 0 )
      *(_DWORD *)(a4 + 8) |= 1u;
    a1 = *(_QWORD *)(v23 + 8);
    if ( !a1 )
    {
      *(_DWORD *)(a4 + 8) |= 0x400u;
      v42 = v24 & 1;
      goto LABEL_19;
    }
  }
  v22 = v42;
  if ( v43[0] )
    *(_DWORD *)(a4 + 8) |= 0x400u;
LABEL_19:
  v26 = v18;
  v27 = v18 + 1;
  v50[v26 - 1] = DestinationString.Length >> 1;
  v28 = 2;
  if ( v27 <= 2u )
  {
LABEL_22:
    v29 = a5;
  }
  else
  {
    while ( *(&v49 + v28 - 1) == v50[v28 - 1] )
    {
      v28 += 2;
      if ( v28 >= v27 )
        goto LABEL_22;
    }
    *(_DWORD *)(a4 + 8) |= 0xA00u;
    v29 = 512;
  }
  v30 = 2;
  v31 = v27 - 2;
  if ( v31 > 2 )
  {
    v32 = 2;
    do
    {
      if ( *(&v49 + v32 - 1) != v50[v30 - 1] )
        *(_BYTE *)a4 = 1;
      v30 += 2;
      v32 = v30;
    }
    while ( v30 < v31 );
  }
  if ( v22 && v29 == 512 )
  {
    if ( v27 > 2u && *(&v49 + v27 - 3) == v50[v31 - 1] )
      goto LABEL_32;
  }
  else if ( v27 > 2u )
  {
    v41 = v50[v31 - 1];
    if ( *(&v49 + v27 - 3) != v41 && v41 != *(&v49 + v27 - 1) )
LABEL_32:
      *(_BYTE *)a4 = 1;
  }
  if ( *(_BYTE *)a4 )
  {
    v34 = 1;
    if ( v27 <= 1u )
    {
LABEL_49:
      v38 = Destination;
      v39 = v46;
      v40 = 2 * v50[0];
      *(_WORD *)(a4 + 2) = 2 * v50[0];
      *(_WORD *)(a4 + 4) = v38->Length - v40;
      appended = PathReplaceGreedy(&Wowx86NodeString, v39, v38);
      goto LABEL_34;
    }
    while ( 1 )
    {
      v35 = v50[v34 - 1];
      v36 = *(&v49 + v34 - 1);
      v37 = v35 - v36;
      if ( v34 == 1 )
        goto LABEL_45;
      if ( v34 != 2 )
      {
        if ( v34 == 3 )
          goto LABEL_45;
        if ( v34 != 4 )
          break;
      }
      if ( v22 )
      {
        if ( v34 == v31 && v29 == 512 )
        {
          *(_DWORD *)&Source.Length = 1572888;
          Source.Buffer = L"\\WOW6432Node";
          goto LABEL_46;
        }
      }
      else if ( v35 == *(&v49 + v27 - 1) )
      {
        goto LABEL_45;
      }
LABEL_48:
      if ( ++v34 >= v27 )
        goto LABEL_49;
    }
    if ( v34 == 5 )
    {
LABEL_45:
      Source.MaximumLength = 2 * v37;
      Source.Length = 2 * v37;
      Source.Buffer = &DestinationString.Buffer[v36];
    }
LABEL_46:
    appended = RtlAppendUnicodeStringToString(Destination, &Source);
    if ( appended < 0 )
      goto LABEL_34;
    v22 = v42;
    goto LABEL_48;
  }
LABEL_34:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
