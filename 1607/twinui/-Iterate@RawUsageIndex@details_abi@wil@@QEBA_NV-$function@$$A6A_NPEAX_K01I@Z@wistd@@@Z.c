/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800D8D98
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800D7A88 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ @ 0x1800D7CCC (--1-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@@details@2@_NPEAX_KPEAX_KIU_Nil@2@U52@@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x1800D8BC0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800D9588 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v4; // r8
  char v5; // cl
  int v6; // ebx
  __int64 v7; // rcx
  char (__fastcall *v8)(__int64, void **, unsigned __int64 *, void **, unsigned __int64 *, unsigned int *); // rax
  char v9; // al
  void *v11; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  void *v13[2]; // [rsp+50h] [rbp-19h] BYREF
  __int16 v14; // [rsp+60h] [rbp-9h] BYREF
  char v15; // [rsp+62h] [rbp-7h]
  unsigned int v16; // [rsp+64h] [rbp-5h]
  unsigned __int16 v17; // [rsp+68h] [rbp-1h]
  __int128 v18; // [rsp+70h] [rbp+7h]
  __int16 v19; // [rsp+80h] [rbp+17h] BYREF
  char v20; // [rsp+82h] [rbp+19h]
  unsigned int v21; // [rsp+84h] [rbp+1Bh]
  unsigned __int16 v22; // [rsp+88h] [rbp+1Fh]
  __int128 v23; // [rsp+90h] [rbp+27h]
  unsigned int v24; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+6Fh]
  unsigned __int8 *v26; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int64 v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v25 = a2;
  v13[1] = (void *)-2LL;
  v26 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v14 = *(_WORD *)(a1 + 2);
  v15 = v4;
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  v5 = *(_BYTE *)(a1 + 8);
  v19 = *(_WORD *)(a1 + 6);
  v20 = v5;
  v21 = 0;
  v22 = 0;
  v23 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v14,
            &v26,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v6 = 0;
    if ( v16 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v19,
                &v26,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v24 = v21;
        v27 = v22;
        v11 = (void *)*((_QWORD *)&v23 + 1);
        v12 = v17;
        v13[0] = *((void **)&v18 + 1);
        v7 = *(_QWORD *)(a2 + 96);
        if ( !v7 )
          __fastfail(7u);
        v8 = *(char (__fastcall **)(__int64, void **, unsigned __int64 *, void **, unsigned __int64 *, unsigned int *))(*(_QWORD *)v7 + 16LL);
        if ( v8 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_2f784ef15c303f2c8d3bec493a729414_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>>,bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Do_call )
          v9 = wistd::_Func_impl<wistd::_Callable_obj<_lambda_2f784ef15c303f2c8d3bec493a729414_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>>,bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Do_call(
                 v7,
                 v13,
                 &v12,
                 &v11,
                 &v27,
                 &v24);
        else
          v9 = v8(v7, v13, &v12, &v11, &v27, &v24);
        if ( !v9 )
        {
          wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
          return 0;
        }
        if ( ++v6 >= v16 )
          goto LABEL_2;
      }
    }
  }
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
  return 1;
}
