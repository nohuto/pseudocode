/*
 * XREFs of NormalizeWrapper @ 0x180077150
 * Callers:
 *     MapHalfKana @ 0x180076B7C (MapHalfKana.c)
 *     FoldStringW @ 0x180077080 (FoldStringW.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     GetNormalizedBuffer @ 0x1800B6F58 (GetNormalizedBuffer.c)
 */

__int64 __fastcall NormalizeWrapper(ULONG a1, const WCHAR *a2, LONG a3, WCHAR *a4, LONG a5)
{
  int v5; // eax
  __int64 result; // rax
  ULONG v7; // eax
  DWORD v8; // ecx
  PVOID P; // [rsp+30h] [rbp-18h]
  LONG DestinationStringLength; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 && a5 > 0 )
  {
    DestinationStringLength = a5;
    v5 = RtlNormalizeString(a1, a2, a3, a4, &DestinationStringLength);
    if ( v5 >= 0 )
      return (unsigned int)DestinationStringLength;
    v7 = RtlNtStatusToDosError(v5);
    SetLastError_0(v7);
    if ( GetLastError() != 2 )
      return 0LL;
    v8 = 87;
LABEL_12:
    SetLastError_0(v8);
    return 0LL;
  }
  result = GetNormalizedBuffer(a1, a2, a3);
  DestinationStringLength = result;
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    result = (unsigned int)DestinationStringLength;
  }
  if ( (int)result < 0 )
  {
    v8 = 1113;
    goto LABEL_12;
  }
  return result;
}
