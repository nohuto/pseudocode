/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18006EA60
 * Callers:
 *     ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ @ 0x18006D39C (-GetShared@-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFe.c)
 * Callees:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x18006E7C0 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800B5480 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1803250A4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        char *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  HANDLE ProcessHeap; // rax
  unsigned __int64 v7; // rax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // r8
  char *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  wil::details *v13; // rax
  void *v15; // rdx
  wil::details *v16[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (unsigned __int64)HeapAlloc(ProcessHeap, 8u, 0xE8uLL);
  v10 = (char *)v7;
  if ( v7 )
  {
    *(_OWORD *)v16 = 0LL;
    if ( (v7 & 3) != 0 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v8);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)v16,
            a1,
            v9,
            v7 >> 2);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x13D,
        (unsigned int)"wil",
        (const char *)(unsigned int)v11,
        (int)v16[0]);
      if ( v16[1] )
        wil::details::CloseHandle(v16[1], v15);
      if ( v16[0] )
        wil::details::CloseHandle(v16[0], v15);
      DirectUI::HFree((DirectUI *)v10, v15);
    }
    else
    {
      *(_DWORD *)v10 = 1;
      *((_QWORD *)v10 + 1) = *a2;
      v13 = v16[0];
      *a2 = 0LL;
      *((_QWORD *)v10 + 2) = v13;
      *((wil::details **)v10 + 3) = v16[1];
      memset_0(v10 + 32, 0, 0xC8uLL);
      *((_QWORD *)v10 + 4) = 0LL;
      *((_WORD *)v10 + 23) = 4;
      v12 = 0;
      *((_QWORD *)v10 + 7) = 4LL;
      *((_DWORD *)v10 + 10) = 0x40000;
      v10[44] = 1;
      v10[48] = 0;
      *((_QWORD *)v10 + 8) = 0LL;
      *((_QWORD *)v10 + 9) = 0LL;
      *((_QWORD *)v10 + 10) = 0LL;
      *((_QWORD *)v10 + 11) = 0LL;
      *((_WORD *)v10 + 48) = 0;
      v10[98] = 0;
      *((_DWORD *)v10 + 26) = 0x40000;
      v10[108] = 1;
      *((_WORD *)v10 + 55) = 4;
      v10[112] = 2;
      *((_QWORD *)v10 + 15) = 8LL;
      *((_QWORD *)v10 + 16) = 0LL;
      *((_QWORD *)v10 + 17) = 0LL;
      *((_QWORD *)v10 + 18) = 0LL;
      *((_QWORD *)v10 + 19) = 0LL;
      *((_WORD *)v10 + 80) = 0;
      v10[162] = 0;
      *((_DWORD *)v10 + 42) = 0x40000;
      v10[172] = 1;
      *((_WORD *)v10 + 87) = 0;
      v10[176] = 1;
      *((_QWORD *)v10 + 23) = 0LL;
      *((_QWORD *)v10 + 24) = 0LL;
      *((_QWORD *)v10 + 25) = 0LL;
      *((_QWORD *)v10 + 26) = 0LL;
      *((_QWORD *)v10 + 27) = 0LL;
      *((_WORD *)v10 + 112) = 0;
      v10[226] = 0;
      *a3 = v10;
    }
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (unsigned int)"wil",
      (const char *)0x8007000ELL,
      (int)v16[0]);
  }
  return v12;
}
