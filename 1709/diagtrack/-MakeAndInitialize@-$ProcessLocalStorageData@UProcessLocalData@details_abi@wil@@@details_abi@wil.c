/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180002370
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800021A0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 * Callees:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180003A40 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18002F000 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  wil::details *v3; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v8; // rax
  wil::details::in1diag3 *v9; // rcx
  bool v10; // r8
  _QWORD *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  wil::details *v14; // rax
  void *v15; // rdx
  wil::details *v17[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0LL;
  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (unsigned __int64)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
  v11 = (_QWORD *)v8;
  if ( v8 )
  {
    *(_OWORD *)v17 = 0LL;
    if ( (v8 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
    v12 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)v17,
            a1,
            v10,
            v8 >> 2);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x140,
        (unsigned int)"wil",
        (const char *)(unsigned int)v12,
        (int)v17[0]);
      if ( v17[1] )
        wil::details::CloseHandle(v17[1], v15);
      v3 = v17[0];
    }
    else
    {
      *(_DWORD *)v11 = 1;
      v11[1] = *a2;
      v14 = v17[0];
      *a2 = 0LL;
      v11[2] = v14;
      v11[3] = v17[1];
      v17[0] = 0LL;
      v17[1] = 0LL;
      memset(v11 + 4, 0, 0x58uLL);
      *((_WORD *)v11 + 16) = 88;
      *((_DWORD *)v11 + 9) = 1;
      memset(v11 + 5, 0, 0x50uLL);
      *a3 = v11;
      v11 = 0LL;
      v13 = 0;
    }
    if ( v3 )
      wil::details::CloseHandle(v3, v15);
    if ( v11 )
      wil::details::FreeProcessHeap((wil::details *)v11, v15);
    return v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D,
      (unsigned int)"wil",
      (const char *)0x8007000ELL,
      (int)v17[0]);
    return 2147942414LL;
  }
}
