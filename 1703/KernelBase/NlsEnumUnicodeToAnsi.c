/*
 * XREFs of NlsEnumUnicodeToAnsi @ 0x1800B8ECC
 * Callers:
 *     NlsDispatchAnsiEnumProc @ 0x1800B8D50 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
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
