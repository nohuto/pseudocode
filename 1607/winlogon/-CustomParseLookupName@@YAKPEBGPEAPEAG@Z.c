/*
 * XREFs of ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x140061F9C
 * Callers:
 *     GetConnectedAccountUserInfo @ 0x14006287C (GetConnectedAccountUserInfo.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CustomParseLookupName(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v3; // edi
  wchar_t *v4; // rax
  wchar_t *v5; // rbp
  __int64 v6; // rsi
  size_t v7; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx

  v3 = 0;
  v4 = wcsrchr(a1, 0x5Cu);
  v5 = v4;
  if ( v4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v4[v6 + 1] );
    v7 = v6 + 1;
    ProcessHeap = GetProcessHeap();
    v9 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v7);
    v10 = v9;
    if ( v9 )
    {
      StringCchCopyW(v9, v7, (size_t *)(v5 + 1));
      *a2 = v10;
    }
    else
    {
      return 14;
    }
  }
  else
  {
    return 13;
  }
  return v3;
}
