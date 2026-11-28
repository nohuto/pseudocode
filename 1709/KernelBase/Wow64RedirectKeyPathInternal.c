/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x18005AFF4
 * Callers:
 *     ConstructKernelKeyPath @ 0x1800402E0 (ConstructKernelKeyPath.c)
 * Callees:
 *     LookupRedirectionNode @ 0x18005B410 (LookupRedirectionNode.c)
 *     PathReplaceGreedy @ 0x18005B5D0 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64RedirectKeyPathInternal(
        __int64 a1,
        const UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned __int16 *v9; // r12
  unsigned __int16 v10; // cx
  __int16 v11; // ax
  __int16 v12; // cx
  int MaximumLength; // ebx
  int v14; // edi
  WCHAR *Heap; // rax
  int v16; // r11d
  NTSTATUS appended; // r12d
  unsigned __int16 v18; // bx
  int Buffer; // r13d
  unsigned __int16 v20; // r15
  __int16 v21; // di
  __int64 v22; // rax
  __int64 v23; // r14
  int v24; // edx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int16 v27; // bx
  unsigned __int16 v28; // dx
  int v29; // r13d
  unsigned __int16 v30; // dx
  int v31; // r15d
  unsigned __int16 v32; // di
  unsigned __int16 v33; // r9
  __int16 v34; // r10
  __int16 v35; // dx
  PUNICODE_STRING v36; // r8
  unsigned __int16 *v37; // rdx
  __int16 v38; // r9
  __int16 v40; // cx
  char v41[4]; // [rsp+30h] [rbp-59h] BYREF
  int v42; // [rsp+34h] [rbp-55h]
  unsigned __int16 v43; // [rsp+38h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int16 *v45; // [rsp+50h] [rbp-39h]
  UNICODE_STRING Source; // [rsp+58h] [rbp-31h] BYREF
  PUNICODE_STRING Destination; // [rsp+68h] [rbp-21h]
  __int16 v48; // [rsp+70h] [rbp-19h]
  __int16 v49; // [rsp+72h] [rbp-17h]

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
  v11 = a2->Length / *v9;
  v45 = v9;
  if ( v10 > 0x18u )
    v12 = v10 - 24;
  else
    v12 = 24 - v10;
  MaximumLength = a2->MaximumLength;
  v14 = (unsigned __int16)(v11 * v12);
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v14 + MaximumLength));
  DestinationString.Length = 0;
  DestinationString.MaximumLength = v14 + MaximumLength;
  DestinationString.Buffer = Heap;
  if ( !Heap )
    return 3221225495LL;
  RtlCopyUnicodeString(&DestinationString, a2);
  appended = PathReplaceGreedy(v9, &Wowx86NodeString, &DestinationString);
  if ( appended >= 0 )
  {
    v18 = 1;
    Buffer = (int)DestinationString.Buffer;
    LOBYTE(v16) = 0;
    v20 = DestinationString.Length >> 1;
    v21 = 0;
    v48 = 0;
    v42 = v16;
    if ( !a1 )
      goto LABEL_19;
    while ( 1 )
    {
      v22 = LookupRedirectionNode(a1, Buffer, v20, (unsigned int)&v43, (__int64)v41);
      v23 = v22;
      if ( !v22 )
        break;
      v20 -= v43;
      v21 += v43;
      Buffer += 2 * v43;
      v24 = *(_DWORD *)(v22 + 36);
      if ( (v24 & 2) != 0 )
      {
        *(&v48 + v18) = v21;
      }
      else
      {
        if ( (v24 & 4) == 0 )
          goto LABEL_13;
        *(&v48 + v18) = v21 - 12;
      }
      v25 = (unsigned int)v18 + 1;
      v18 += 2;
      *(&v48 + v25) = v21;
LABEL_13:
      LOBYTE(v16) = v24 & 1;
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
    LOBYTE(v16) = v42;
    if ( v41[0] )
      *(_DWORD *)(a4 + 8) |= 0x400u;
LABEL_19:
    v26 = v18;
    v27 = v18 + 1;
    *(&v48 + v26) = DestinationString.Length >> 1;
    v28 = 2;
    if ( v27 <= 2u )
    {
LABEL_22:
      v29 = a5;
    }
    else
    {
      while ( *((_WORD *)&Destination + v28 + 3) == *(&v48 + v28) )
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
      do
      {
        if ( *((_WORD *)&Destination + v30 + 3) != *(&v48 + v30) )
          *(_BYTE *)a4 = 1;
        v30 += 2;
      }
      while ( v30 < v31 );
    }
    if ( (_BYTE)v16 && v29 == 512 )
    {
      if ( v27 > 2u && *((_WORD *)&Destination + v27 + 1) == *((_WORD *)&Destination + v27 + 2) )
        goto LABEL_31;
    }
    else if ( v27 > 2u )
    {
      v40 = *((_WORD *)&Destination + v27 + 2);
      if ( *((_WORD *)&Destination + v27 + 1) != v40 && v40 != *((_WORD *)&Destination + v27 + 3) )
LABEL_31:
        *(_BYTE *)a4 = 1;
    }
    if ( *(_BYTE *)a4 )
    {
      v32 = 1;
      if ( v27 > 1u )
      {
        while ( 1 )
        {
          v33 = *((_WORD *)&Destination + v32 + 3);
          v34 = *(&v48 + v32);
          v35 = v34 - v33;
          if ( v32 == 1 )
            goto LABEL_39;
          if ( v32 != 2 )
          {
            if ( v32 == 3 )
              goto LABEL_39;
            if ( v32 != 4 )
              break;
          }
          if ( (_BYTE)v16 )
          {
            if ( v32 == v31 && v29 == 512 )
            {
              *(_DWORD *)&Source.Length = 1572888;
              Source.Buffer = L"\\WOW6432Node";
              goto LABEL_40;
            }
          }
          else if ( v34 == *((_WORD *)&Destination + v27 + 3) )
          {
            goto LABEL_39;
          }
LABEL_42:
          if ( ++v32 >= v27 )
            goto LABEL_43;
        }
        if ( v32 == 5 )
        {
LABEL_39:
          Source.MaximumLength = 2 * v35;
          Source.Length = 2 * v35;
          Source.Buffer = &DestinationString.Buffer[v33];
        }
LABEL_40:
        appended = RtlAppendUnicodeStringToString(Destination, &Source);
        if ( appended < 0 )
          goto LABEL_44;
        LOBYTE(v16) = v42;
        goto LABEL_42;
      }
LABEL_43:
      v36 = Destination;
      v37 = v45;
      v38 = 2 * v49;
      *(_WORD *)(a4 + 2) = 2 * v49;
      *(_WORD *)(a4 + 4) = v36->Length - v38;
      appended = PathReplaceGreedy(&Wowx86NodeString, v37, v36);
    }
  }
LABEL_44:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
