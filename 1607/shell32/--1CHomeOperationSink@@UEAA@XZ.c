/*
 * XREFs of ??1CHomeOperationSink@@UEAA@XZ @ 0x1800B0E4C
 * Callers:
 *     ??_GCHomeOperationSink@@UEAAPEAXI@Z @ 0x1800AFD80 (--_GCHomeOperationSink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800B14DC (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHomeOperationSink::~CHomeOperationSink(CHomeOperationSink *this, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  bool v5; // zf
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rax
  char v28; // [rsp+20h] [rbp-30h] BYREF
  char v29; // [rsp+21h] [rbp-2Fh] BYREF
  char v30; // [rsp+22h] [rbp-2Eh] BYREF
  char v31; // [rsp+23h] [rbp-2Dh] BYREF
  char *v32; // [rsp+28h] [rbp-28h] BYREF
  char *v33; // [rsp+30h] [rbp-20h] BYREF
  char *v34; // [rsp+38h] [rbp-18h] BYREF
  char *v35; // [rsp+40h] [rbp-10h] BYREF

  v3 = *((_QWORD *)this + 25);
  if ( v3 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 23);
  if ( v4 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 22) == 0LL;
  v32 = &v28;
  v6 = 1;
  if ( !v5 )
  {
    v20 = 0LL;
    do
    {
      if ( (unsigned int)v20 >= *((_DWORD *)this + 41) )
        break;
      v21 = *((_QWORD *)this + 22);
      a2 = 3 * v20;
      if ( *(_DWORD *)(v21 + 24 * v20) == 1 )
        v6 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
               (__int64)&v32,
               (LPVOID *)(v21 + 8 + 24 * v20));
      v20 = (unsigned int)(v20 + 1);
    }
    while ( v6 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 160,
    a2);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 160,
    v7);
  v8 = 1LL;
  v5 = *((_QWORD *)this + 19) == 0LL;
  v33 = &v29;
  if ( !v5 )
  {
    v22 = 0LL;
    do
    {
      if ( (unsigned int)v22 >= *((_DWORD *)this + 35) )
        break;
      v23 = *((_QWORD *)this + 19);
      if ( *(_DWORD *)(v23 + 24 * v22) == 1 )
        v8 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                             (__int64)&v33,
                             (LPVOID *)(v23 + 8 + 24 * v22));
      v22 = (unsigned int)(v22 + 1);
    }
    while ( (_DWORD)v8 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 136,
    v8);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 136,
    v9);
  v5 = *((_QWORD *)this + 16) == 0LL;
  v34 = &v30;
  v10 = 1LL;
  if ( !v5 )
  {
    v24 = 0LL;
    do
    {
      if ( (unsigned int)v24 >= *((_DWORD *)this + 29) )
        break;
      v25 = *((_QWORD *)this + 16);
      if ( *(_DWORD *)(v25 + 24 * v24) == 1 )
        v10 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                              (__int64)&v34,
                              (LPVOID *)(v25 + 8 + 24 * v24));
      v24 = (unsigned int)(v24 + 1);
    }
    while ( (_DWORD)v10 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 112,
    v10);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 112,
    v11);
  v13 = *((_QWORD *)this + 13);
  if ( v13 )
  {
    *((_QWORD *)this + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = *((_QWORD *)this + 12);
  if ( v14 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v5 = *((_QWORD *)this + 11) == 0LL;
  v35 = &v31;
  v15 = 1;
  if ( !v5 )
  {
    v26 = 0LL;
    do
    {
      if ( (unsigned int)v26 >= *((_DWORD *)this + 19) )
        break;
      v27 = *((_QWORD *)this + 11);
      v12 = 3 * v26;
      if ( *(_DWORD *)(v27 + 24 * v26) == 1 )
        v15 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v35,
                (LPVOID *)(v27 + 8 + 24 * v26));
      v26 = (unsigned int)(v26 + 1);
    }
    while ( v15 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 72,
    v12);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 72,
    v16);
  v17 = *((_QWORD *)this + 7);
  if ( v17 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = *((_QWORD *)this + 6);
  if ( v18 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  *((_DWORD *)this + 11) = -1073741823;
  v19 = *((_QWORD *)this + 4);
  if ( v19 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
}
