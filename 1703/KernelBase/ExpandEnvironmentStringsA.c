/*
 * XREFs of ExpandEnvironmentStringsA @ 0x180062630
 * Callers:
 *     _ExpandRegString @ 0x180035A0C (_ExpandRegString.c)
 *     SHExpandEnvironmentStringsA @ 0x180088D90 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsA(LPCSTR lpSrc, LPSTR lpDst, DWORD nSize)
{
  DWORD v3; // r15d
  DWORD v4; // esi
  ULONG v6; // edi
  int inited; // ebx
  __int16 v8; // ax
  NTSTATUS v9; // eax
  unsigned __int64 v11; // rax
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Source; // [rsp+30h] [rbp-30h] BYREF
  _STRING v14; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+40h] BYREF

  v3 = nSize;
  v4 = nSize;
  if ( nSize > 0x7FFD )
    v3 = 32765;
  if ( lpDst )
    *lpDst = 0;
  *(_DWORD *)&Source.Length = 0;
  Source.Buffer = 0LL;
  v6 = 0;
  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, lpSrc);
  if ( inited >= 0 )
  {
    inited = RtlAnsiStringToUnicodeString(&Source, &DestinationString, 1u);
    if ( inited >= 0 )
    {
      v8 = v3 - 1;
      if ( !v3 )
        v8 = 0;
      Destination.MaximumLength = 2 * v8;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   KernelBaseGlobalData,
                                   (unsigned __int16)(2 * v8));
      if ( !Destination.Buffer )
        goto LABEL_28;
      Length = 0;
      v9 = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
      inited = v9;
      if ( v9 >= 0 )
      {
        if ( v4 > 0xFFFD )
          v4 = 65533;
        if ( NlsMbCodePageTag )
          v6 = RtlxUnicodeStringToAnsiSize(&Destination);
        else
          v6 = ((unsigned int)Destination.Length + 2) >> 1;
        if ( v6 <= v4 )
        {
          v14.MaximumLength = v4;
          v14.Buffer = lpDst;
          inited = RtlUnicodeStringToAnsiString(&v14, &Destination, 0);
          if ( inited < 0 )
          {
            if ( lpDst )
              *lpDst = 0;
            v6 = 0;
          }
        }
        goto LABEL_17;
      }
      if ( v9 != -1073741789 )
        goto LABEL_17;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
      Destination.MaximumLength = Length;
      Destination.Buffer = (PWCH)RtlAllocateHeap(
                                   NtCurrentPeb()->ProcessHeap,
                                   KernelBaseGlobalData,
                                   (unsigned __int16)Length);
      if ( !Destination.Buffer )
      {
LABEL_28:
        inited = -1073741801;
        goto LABEL_17;
      }
      inited = RtlExpandEnvironmentStrings_U(0LL, &Source, &Destination, &Length);
      if ( inited >= 0 )
      {
        if ( NlsMbCodePageTag )
          LODWORD(v11) = RtlxUnicodeStringToAnsiSize(&Destination);
        else
          v11 = ((unsigned __int64)Destination.Length + 2) >> 1;
        v6 = v11 + 1;
      }
    }
  }
LABEL_17:
  RtlFreeUnicodeString(&Source);
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( inited < 0 )
    BaseSetLastNTError(inited);
  return v6;
}
