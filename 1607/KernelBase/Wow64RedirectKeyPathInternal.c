/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x180051AA0
 * Callers:
 *     ConstructKernelKeyPath @ 0x18002DF30 (ConstructKernelKeyPath.c)
 * Callees:
 *     LookupRedirectionNode @ 0x180051EE0 (LookupRedirectionNode.c)
 *     PathReplaceGreedy @ 0x1800520B0 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64RedirectKeyPathInternal(
        __int64 a1,
        const UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned __int16 *v9; // r14
  unsigned __int16 v10; // cx
  int v11; // eax
  __int16 v12; // cx
  unsigned __int16 v13; // ax
  int MaximumLength; // ecx
  USHORT v15; // bx
  WCHAR *Heap; // rax
  NTSTATUS appended; // r13d
  unsigned __int16 v18; // bx
  int Buffer; // r12d
  unsigned __int16 v20; // r14
  __int16 v21; // si
  char v22; // r11
  __int64 v23; // rax
  __int64 v24; // r15
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int16 v28; // r8
  unsigned __int16 v29; // bx
  int v30; // r12d
  unsigned __int16 v31; // r8
  int v32; // r14d
  int v33; // eax
  unsigned __int16 v34; // si
  __int16 v35; // r9
  unsigned __int16 v36; // r10
  __int16 v37; // dx
  PUNICODE_STRING v38; // r8
  unsigned __int16 *v39; // rdx
  __int16 v40; // r9
  __int16 v42; // dx
  char v43; // [rsp+30h] [rbp-49h]
  char v44[3]; // [rsp+31h] [rbp-48h] BYREF
  unsigned __int16 v45; // [rsp+34h] [rbp-45h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v47; // [rsp+48h] [rbp-31h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-29h] BYREF
  PUNICODE_STRING Destination; // [rsp+60h] [rbp-19h]
  __int16 v50; // [rsp+68h] [rbp-11h]
  __int16 v51; // [rsp+6Ah] [rbp-Fh]

  Destination = a3;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return 3221225485LL;
  switch ( a6 )
  {
    case 0x14Cu:
      v9 = (unsigned __int16 *)&Wowx86NodeString;
      break;
    case 0x1C4u:
      v9 = (unsigned __int16 *)&WowArmNodeString;
      break;
    case 0x8664u:
      v9 = (unsigned __int16 *)&WowAmd64NodeString;
      break;
    case 0xAA64u:
      v9 = (unsigned __int16 *)&WowArm64NodeString;
      break;
    default:
      return 3221225485LL;
  }
  v10 = *v9;
  v11 = a2->Length / (int)*v9;
  v47 = v9;
  if ( v10 > 0x18u )
    v12 = v10 - 24;
  else
    v12 = 24 - v10;
  v13 = v12 * v11;
  MaximumLength = a2->MaximumLength;
  v15 = v13 + MaximumLength;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13 + MaximumLength);
  DestinationString.Length = 0;
  DestinationString.MaximumLength = v15;
  DestinationString.Buffer = Heap;
  if ( !Heap )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  appended = PathReplaceGreedy(v9, &Wowx86NodeString, &DestinationString);
  if ( appended >= 0 )
  {
    v18 = 1;
    Buffer = (int)DestinationString.Buffer;
    v20 = DestinationString.Length >> 1;
    v21 = 0;
    v50 = 0;
    v22 = 0;
    v43 = 0;
    if ( !a1 )
      goto LABEL_19;
    while ( 1 )
    {
      v23 = LookupRedirectionNode(a1, Buffer, v20, (unsigned int)&v45, (__int64)v44);
      v24 = v23;
      if ( !v23 )
        break;
      v20 -= v45;
      v21 += v45;
      Buffer += 2 * v45;
      v25 = *(_DWORD *)(v23 + 36);
      if ( (v25 & 2) != 0 )
      {
        *(&v50 + v18) = v21;
      }
      else
      {
        if ( (v25 & 4) == 0 )
          goto LABEL_13;
        *(&v50 + v18) = v21 - 12;
      }
      v26 = v18 + 1;
      v18 += 2;
      *(&v50 + v26) = v21;
LABEL_13:
      v22 = v25 & 1;
      v43 = v25 & 1;
      if ( (v25 & 8) != 0 )
        *(_DWORD *)(a4 + 8) |= 1u;
      a1 = *(_QWORD *)(v24 + 8);
      if ( !a1 )
        goto LABEL_18;
    }
    v22 = v43;
    if ( !v44[0] )
      goto LABEL_19;
LABEL_18:
    *(_DWORD *)(a4 + 8) |= 0x400u;
LABEL_19:
    v27 = v18;
    v28 = 2;
    v29 = v18 + 1;
    *(&v50 + v27) = DestinationString.Length >> 1;
    if ( v29 <= 2u )
    {
LABEL_22:
      v30 = a5;
    }
    else
    {
      while ( *(&v50 + v28 - 1) == *(&v50 + v28) )
      {
        v28 += 2;
        if ( v28 >= v29 )
          goto LABEL_22;
      }
      *(_DWORD *)(a4 + 8) |= 0xA00u;
      v30 = 512;
    }
    v31 = 2;
    v32 = v29 - 2;
    if ( v32 > 2 )
    {
      v33 = 2;
      do
      {
        if ( *(&v50 + v33 - 1) != *(&v50 + v31) )
          *(_BYTE *)a4 = 1;
        v31 += 2;
        v33 = v31;
      }
      while ( v31 < v32 );
    }
    if ( v22 && v30 == 512 )
    {
      if ( v29 > 2u && *(&v50 + v29 - 3) == *(&v50 + v32) )
        goto LABEL_32;
    }
    else if ( v29 > 2u )
    {
      v42 = *(&v50 + v32);
      if ( *(&v50 + v29 - 3) != v42 && v42 != *(&v50 + v29 - 1) )
LABEL_32:
        *(_BYTE *)a4 = 1;
    }
    if ( *(_BYTE *)a4 )
    {
      v34 = 1;
      if ( v29 > 1u )
      {
        while ( 1 )
        {
          v35 = *(&v50 + v34);
          v36 = *(&v50 + v34 - 1);
          v37 = v35 - v36;
          if ( v34 == 1 )
            goto LABEL_40;
          if ( v34 != 2 )
          {
            if ( v34 == 3 )
              goto LABEL_40;
            if ( v34 != 4 )
              break;
          }
          if ( v22 )
          {
            if ( v34 == v32 && v30 == 512 )
            {
              *(_DWORD *)&Source.Length = 1572888;
              Source.Buffer = L"\\WOW6432Node";
              goto LABEL_41;
            }
          }
          else if ( v35 == *(&v50 + v29 - 1) )
          {
            goto LABEL_40;
          }
LABEL_43:
          if ( ++v34 >= v29 )
            goto LABEL_44;
        }
        if ( v34 == 5 )
        {
LABEL_40:
          Source.MaximumLength = 2 * v37;
          Source.Length = 2 * v37;
          Source.Buffer = &DestinationString.Buffer[v36];
        }
LABEL_41:
        appended = RtlAppendUnicodeStringToString(Destination, &Source);
        if ( appended < 0 )
          goto LABEL_45;
        v22 = v43;
        goto LABEL_43;
      }
LABEL_44:
      v38 = Destination;
      v39 = v47;
      v40 = 2 * v51;
      *(_WORD *)(a4 + 2) = 2 * v51;
      *(_WORD *)(a4 + 4) = v38->Length - v40;
      appended = PathReplaceGreedy(&Wowx86NodeString, v39, v38);
    }
  }
LABEL_45:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
