/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1802630F8
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x18026324C (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800AAAB8 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800AAB50 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800AAB7C (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  _QWORD *v3; // r14
  _QWORD *v4; // r15
  _QWORD *v5; // r12
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  SIZE_T v13; // rsi
  HANDLE ProcessHeap; // rax
  LPVOID v15; // rbp
  HANDLE v16; // rax
  char *v17; // rcx
  __int64 v18; // rbx
  char *v19; // rax
  char *v20; // rax

  *((_DWORD *)this + 1) = a3;
  v3 = (_QWORD *)((char *)this + 16);
  v4 = (_QWORD *)((char *)this + 40);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 1);
  v5 = (_QWORD *)((char *)this + 64);
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 28);
  *((_DWORD *)this + 7) = *(_DWORD *)a2;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 16);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 8) = 0LL;
  v8 = *((_QWORD *)a2 + 2);
  if ( v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(v8 + 2 * v9) );
  }
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), (const char *)a2);
  v13 = wil::details::ResultStringSize(*(wil::details **)(v11 + 120), (const char *)v11) + v12 + v10;
  if ( !*((_QWORD *)this + 9) || *((_QWORD *)this + 10) < v13 )
  {
    ProcessHeap = GetProcessHeap();
    v15 = HeapAlloc(ProcessHeap, 8u, v13);
    if ( v15 )
    {
      v16 = GetProcessHeap();
      HeapFree(v16, 0, *((LPVOID *)this + 9));
      *((_QWORD *)this + 9) = v15;
      *((_QWORD *)this + 10) = v13;
    }
  }
  v17 = (char *)*((_QWORD *)this + 9);
  if ( v17 )
  {
    v18 = (__int64)&v17[*((_QWORD *)this + 10)];
    v19 = wil::details::WriteResultString<char const *>(v17, v18, *((char **)a2 + 6), v3);
    v20 = wil::details::WriteResultString<char const *>(v19, v18, *((char **)a2 + 15), v4);
    wil::details::WriteResultString<unsigned short const *>(v20, v18, *((__int16 **)a2 + 2), v5);
  }
}
