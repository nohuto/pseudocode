/*
 * XREFs of NlsEnumUnicodeToAnsi @ 0x1800A68F0
 * Callers:
 *     NlsDispatchAnsiEnumProc @ 0x1800A6770 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 */

__int64 __fastcall NlsEnumUnicodeToAnsi(UINT *a1, WCHAR *a2, CHAR **a3)
{
  int v6; // edi
  CHAR *lpMultiByteStr; // rax
  CHAR *v8; // rbx
  DWORD v9; // ecx

  v6 = NlsStrLenW(a2) + 1;
  lpMultiByteStr = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(2 * v6));
  v8 = lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    v9 = 14;
LABEL_3:
    SetLastError_0(v9);
    return 0LL;
  }
  if ( !WideCharToMultiByte(*a1, 0, a2, v6, lpMultiByteStr, 2 * v6, 0LL, 0LL) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = 87;
    goto LABEL_3;
  }
  *a3 = v8;
  return 1LL;
}
