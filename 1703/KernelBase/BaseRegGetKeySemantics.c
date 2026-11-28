/*
 * XREFs of BaseRegGetKeySemantics @ 0x18003C980
 * Callers:
 *     LocalBaseRegOpenKey @ 0x18003BA30 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegQueryValue @ 0x18003BE30 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegCreateKey @ 0x18003E190 (LocalBaseRegCreateKey.c)
 *     EnumTableAddKey @ 0x18007ADEC (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18007BF14 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegNotifyClassKey @ 0x18007C044 (BaseRegNotifyClassKey.c)
 *     BaseRegOpenClassKey @ 0x1800E079C (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x1800E0884 (CreateMultipartUserClassKey.c)
 * Callees:
 *     wcsrchr_0 @ 0x18008675C (wcsrchr_0.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall BaseRegGetKeySemantics(HANDLE KeyHandle, PCUNICODE_STRING Source, __int64 a3)
{
  ULONG *ResultLength; // rdi
  WCHAR *v4; // r14
  ULONG v5; // ebx
  NTSTATUS Key; // r12d
  unsigned int v10; // edx
  USHORT Length; // dx
  USHORT v12; // di
  int v13; // eax
  unsigned __int16 v14; // bx
  unsigned int v15; // ecx
  wchar_t *v16; // rax
  unsigned __int16 v18; // bx
  __int64 v19; // rdi
  WCHAR v20; // ax
  WCHAR *Heap; // rax
  WCHAR *v22; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING String2; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING String1; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v26; // [rsp+60h] [rbp-10h] BYREF

  ResultLength = (ULONG *)(a3 + 12);
  v4 = *(WCHAR **)(a3 + 16);
  v5 = *(_DWORD *)(a3 + 12) - 2;
  *(_DWORD *)(a3 + 12) = v5;
  if ( KeyHandle )
  {
    Key = NtQueryKey(KeyHandle, KeyNameInformation, v4, v5, ResultLength);
    if ( Key == -1073741444 )
      Key = 0;
    v10 = Source->Length + 4 + *ResultLength;
    *ResultLength = v10;
    if ( Key >= 0 )
    {
      if ( **(_DWORD **)(a3 + 16) > v5 )
        return 2147483653LL;
      if ( v5 >= v10 )
        goto LABEL_7;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      v4 = Heap;
      if ( Heap )
      {
        memcpy_0(Heap + 2, (const void *)(*(_QWORD *)(a3 + 16) + 4LL), **(unsigned int **)(a3 + 16));
        *(_DWORD *)v4 = **(_DWORD **)(a3 + 16);
        goto LABEL_7;
      }
      return 3221225495LL;
    }
    if ( Key == -2147483643 )
    {
      v22 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      v4 = v22;
      if ( !v22 )
        return 3221225495LL;
      Key = NtQueryKey(KeyHandle, KeyNameInformation, v22, *ResultLength, ResultLength);
      if ( Key == -1073741444 )
        goto LABEL_7;
    }
    if ( Key < 0 )
    {
      if ( v4 != *(WCHAR **)(a3 + 16) )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      return (unsigned int)Key;
    }
  }
  else
  {
    v4[2] = 0;
    **(_DWORD **)(a3 + 16) = 0;
    *ResultLength = 8;
  }
LABEL_7:
  if ( v4 != (WCHAR *)-4LL )
  {
    if ( v4 != *(WCHAR **)(a3 + 16) )
      *(_DWORD *)a3 |= 0x20u;
    *(_QWORD *)(a3 + 16) = v4;
    v4[((unsigned __int64)*(unsigned int *)v4 >> 1) + 2] = 92;
    v4[(*(_DWORD *)v4 >> 1) + 1 + 2] = 0;
    RtlInitUnicodeStringEx(&DestinationString, v4 + 2);
    *(_DWORD *)v4 = DestinationString.Length;
    DestinationString.MaximumLength += Source->Length + 2;
    RtlAppendUnicodeStringToString(&DestinationString, Source);
    Length = DestinationString.Length;
    if ( DestinationString.Length >= 0x2Cu )
    {
      if ( DestinationString.Buffer[(DestinationString.Length >> 1) - 1] == 92 )
      {
        Length = DestinationString.Length - 2;
        DestinationString.Length -= 2;
      }
      *(_DWORD *)v4 = Length;
      v12 = Length;
      v4[((unsigned __int64)Length >> 1) + 2] = 0;
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
        *(_DWORD *)a3 |= 4u;
      v13 = v4[12];
      switch ( v13 )
      {
        case 'M':
LABEL_16:
          DestinationString.Length = 68;
          if ( RtlEqualUnicodeString(&DestinationString, &gMachineClassesName, 1u) )
          {
            *(_DWORD *)a3 |= 2u;
            v14 = 34;
            DestinationString.Length = v12;
LABEL_18:
            *(_WORD *)(a3 + 4) = v14;
            v15 = (unsigned __int16)(2 * v14);
            *(_WORD *)(a3 + 6) = v15;
            if ( v15 < *(_DWORD *)v4 )
              *(_WORD *)(a3 + 4) = v14 + 1;
            if ( v12 >> 1 == v14 )
            {
              *(_DWORD *)a3 |= 0x10u;
            }
            else
            {
              v16 = wcsrchr_0(&DestinationString.Buffer[v14], 0x5Cu);
              *(_WORD *)(a3 + 8) = v16 - DestinationString.Buffer - v14;
            }
            if ( (*(_DWORD *)a3 & 0x10) == 0 )
            {
              *(_DWORD *)a3 |= 8u;
              *(_WORD *)(a3 + 10) = *v4 - *(_WORD *)(a3 + 8) - *(_WORD *)(a3 + 6) - 2;
            }
          }
          return 0LL;
        case 'U':
          goto LABEL_26;
        case 'm':
          goto LABEL_16;
        case 'u':
LABEL_26:
          String2 = DestinationString;
          RtlInitUnicodeStringEx(&String1, L"\\Registry\\User");
          if ( String2.Length > String1.Length )
          {
            String2.Length = String1.Length;
            if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
            {
              v18 = 15;
              if ( (unsigned __int16)(DestinationString.Length >> 1) > 0xFu )
              {
                do
                {
                  v19 = v18;
                  v20 = DestinationString.Buffer[v19];
                  if ( v20 == 92 )
                    break;
                  if ( v20 == 95 )
                  {
                    RtlInitUnicodeStringEx(&v26, L"_Classes");
                    String2.Length = v26.Length;
                    String2.Buffer = &DestinationString.Buffer[v19];
                    if ( v26.Length <= v26.Length - 2 * (unsigned __int64)v18 )
                    {
                      if ( RtlEqualUnicodeString(&String2, &v26, 1u) )
                      {
                        v14 = v18 + 8;
                        if ( v14 )
                        {
                          *(_DWORD *)a3 |= 1u;
                          v12 = DestinationString.Length;
                          goto LABEL_18;
                        }
                      }
                    }
                    return 0LL;
                  }
                }
                while ( ++v18 < (unsigned __int16)(DestinationString.Length >> 1) );
              }
            }
          }
          break;
      }
    }
    return 0LL;
  }
  return 3221225480LL;
}
