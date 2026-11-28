/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x18004FBDC
 * Callers:
 *     ConstructKernelKeyPath @ 0x180020730 (ConstructKernelKeyPath.c)
 * Callees:
 *     sub_18004FFF0 @ 0x18004FFF0 (sub_18004FFF0.c)
 *     PathReplaceGreedy @ 0x1800501B0 (PathReplaceGreedy.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // bx
  int v29; // r12d
  unsigned __int16 v30; // dx
  int v31; // r15d
  unsigned __int16 v32; // si
  __int16 v33; // r9
  unsigned __int16 v34; // r10
  __int16 v35; // dx
  PUNICODE_STRING v36; // r8
  unsigned __int16 *v37; // rdx
  __int16 v38; // r9
  __int16 v40; // cx
  char v41; // [rsp+30h] [rbp-49h]
  char v42[3]; // [rsp+31h] [rbp-48h] BYREF
  unsigned __int16 v43; // [rsp+34h] [rbp-45h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v45; // [rsp+48h] [rbp-31h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-29h] BYREF
  PUNICODE_STRING Destination; // [rsp+60h] [rbp-19h]
  __int16 v48; // [rsp+68h] [rbp-11h]
  _WORD v49[7]; // [rsp+6Ah] [rbp-Fh]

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
  v45 = v9;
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
    v48 = 0;
    v22 = 0;
    v41 = 0;
    if ( !a1 )
      goto LABEL_19;
    while ( 1 )
    {
      v23 = sub_18004FFF0(a1, Buffer, v20, (unsigned int)&v43, (__int64)v42);
      if ( !v23 )
        break;
      v20 -= v43;
      v21 += v43;
      Buffer += 2 * v43;
      v24 = *(_DWORD *)(v23 + 36);
      if ( (v24 & 2) != 0 )
      {
        v25 = v18;
        v49[v18 - 1] = v21;
      }
      else
      {
        if ( (v24 & 4) == 0 )
          goto LABEL_13;
        v25 = v18;
        v49[v18 - 1] = v21 - 12;
      }
      v18 += 2;
      v49[v25] = v21;
LABEL_13:
      v22 = v24 & 1;
      v41 = v24 & 1;
      if ( (v24 & 8) != 0 )
        *(_DWORD *)(a4 + 8) |= 1u;
      a1 = *(_QWORD *)(v23 + 8);
      if ( !a1 )
        goto LABEL_18;
    }
    v22 = v41;
    if ( !v42[0] )
      goto LABEL_19;
LABEL_18:
    *(_DWORD *)(a4 + 8) |= 0x400u;
LABEL_19:
    v26 = v18;
    v27 = 2;
    v28 = v18 + 1;
    v49[v26 - 1] = DestinationString.Length >> 1;
    if ( v28 <= 2u )
    {
LABEL_22:
      v29 = a5;
    }
    else
    {
      while ( *((_WORD *)&Destination + v27 + 3) == v49[v27 - 1] )
      {
        v27 += 2;
        if ( v27 >= v28 )
          goto LABEL_22;
      }
      *(_DWORD *)(a4 + 8) |= 0xA00u;
      v29 = 512;
    }
    v30 = 2;
    v31 = v28 - 2;
    if ( v31 > 2 )
    {
      do
      {
        if ( *((_WORD *)&Destination + v30 + 3) != v49[v30 - 1] )
          *(_BYTE *)a4 = 1;
        v30 += 2;
      }
      while ( v30 < v31 );
    }
    if ( v22 && v29 == 512 )
    {
      if ( v28 > 2u && *((_WORD *)&Destination + v28 + 1) == *((_WORD *)&Destination + v28 + 2) )
        goto LABEL_31;
    }
    else if ( v28 > 2u )
    {
      v40 = *((_WORD *)&Destination + v28 + 2);
      if ( *((_WORD *)&Destination + v28 + 1) != v40 && v40 != *((_WORD *)&Destination + v28 + 3) )
LABEL_31:
        *(_BYTE *)a4 = 1;
    }
    if ( *(_BYTE *)a4 )
    {
      v32 = 1;
      if ( v28 > 1u )
      {
        while ( 1 )
        {
          v33 = v49[v32 - 1];
          v34 = *((_WORD *)&Destination + v32 + 3);
          v35 = v33 - v34;
          if ( v32 == 1 )
            goto LABEL_39;
          if ( v32 != 2 )
          {
            if ( v32 == 3 )
              goto LABEL_39;
            if ( v32 != 4 )
              break;
          }
          if ( v22 )
          {
            if ( v32 == v31 && v29 == 512 )
            {
              *(_DWORD *)&Source.Length = 1572888;
              Source.Buffer = L"\\WOW6432Node";
              goto LABEL_40;
            }
          }
          else if ( v33 == *(&v48 + v28 - 1) )
          {
            goto LABEL_39;
          }
LABEL_42:
          if ( ++v32 >= v28 )
            goto LABEL_43;
        }
        if ( v32 == 5 )
        {
LABEL_39:
          Source.MaximumLength = 2 * v35;
          Source.Length = 2 * v35;
          Source.Buffer = &DestinationString.Buffer[v34];
        }
LABEL_40:
        appended = RtlAppendUnicodeStringToString(Destination, &Source);
        if ( appended < 0 )
          goto LABEL_44;
        v22 = v41;
        goto LABEL_42;
      }
LABEL_43:
      v36 = Destination;
      v37 = v45;
      v38 = 2 * v49[0];
      *(_WORD *)(a4 + 2) = 2 * v49[0];
      *(_WORD *)(a4 + 4) = v36->Length - v38;
      appended = PathReplaceGreedy(&Wowx86NodeString, v37, v36);
    }
  }
LABEL_44:
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return (unsigned int)appended;
}
