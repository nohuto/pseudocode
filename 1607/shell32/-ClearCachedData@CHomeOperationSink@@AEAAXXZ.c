/*
 * XREFs of ?ClearCachedData@CHomeOperationSink@@AEAAXXZ @ 0x1800AFEB0
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800B06D0 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800B14DC (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHomeOperationSink::ClearCachedData(CHomeOperationSink *this)
{
  bool v1; // zf
  __int64 v2; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  char v15; // [rsp+20h] [rbp-20h] BYREF
  char *v16; // [rsp+28h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 11) == 0LL;
  v16 = &v15;
  v2 = 1LL;
  if ( !v1 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *((_DWORD *)this + 19) )
        break;
      v8 = *((_QWORD *)this + 11);
      if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
        v2 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                             (__int64)&v16,
                             (LPVOID *)(v8 + 8 + 24 * v7));
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (_DWORD)v2 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 72,
    v2);
  v4 = 1LL;
  v1 = *((_QWORD *)this + 19) == 0LL;
  v16 = &v15;
  if ( !v1 )
  {
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 >= *((_DWORD *)this + 35) )
        break;
      v14 = *((_QWORD *)this + 19);
      if ( *(_DWORD *)(v14 + 24 * v13) == 1 )
        v4 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                             (__int64)&v16,
                             (LPVOID *)(v14 + 8 + 24 * v13));
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (_DWORD)v4 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 136,
    v4);
  v5 = 1LL;
  v1 = *((_QWORD *)this + 22) == 0LL;
  v16 = &v15;
  if ( !v1 )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *((_DWORD *)this + 41) )
        break;
      v10 = *((_QWORD *)this + 22);
      if ( *(_DWORD *)(v10 + 24 * v9) == 1 )
        v5 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                             (__int64)&v16,
                             (LPVOID *)(v10 + 8 + 24 * v9));
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (_DWORD)v5 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 160,
    v5);
  v1 = *((_QWORD *)this + 16) == 0LL;
  v16 = &v15;
  v6 = 1LL;
  if ( !v1 )
  {
    v11 = 0LL;
    do
    {
      if ( (unsigned int)v11 >= *((_DWORD *)this + 29) )
        break;
      v12 = *((_QWORD *)this + 16);
      if ( *(_DWORD *)(v12 + 24 * v11) == 1 )
        v6 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                             (__int64)&v16,
                             (LPVOID *)(v12 + 8 + 24 * v11));
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (_DWORD)v6 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 112,
    v6);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 64LL))(*((_QWORD *)this + 6));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 64LL))(*((_QWORD *)this + 7));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 64LL))(*((_QWORD *)this + 12));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 64LL))(*((_QWORD *)this + 13));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 64LL))(*((_QWORD *)this + 23));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 64LL))(*((_QWORD *)this + 25));
}
