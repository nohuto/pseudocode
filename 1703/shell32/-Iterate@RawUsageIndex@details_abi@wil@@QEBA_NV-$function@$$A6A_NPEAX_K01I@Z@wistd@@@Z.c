/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800687B4
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800A9104 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18006969C (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?_Tidy@?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ @ 0x1800A8D68 (-_Tidy@-$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800A8DB0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // rax
  char v7; // al
  unsigned __int8 *v9; // [rsp+40h] [rbp-39h] BYREF
  __int64 v10; // [rsp+48h] [rbp-31h] BYREF
  __int64 v11; // [rsp+50h] [rbp-29h] BYREF
  __int16 v12; // [rsp+58h] [rbp-21h] BYREF
  char v13; // [rsp+5Ah] [rbp-1Fh]
  unsigned int v14; // [rsp+5Ch] [rbp-1Dh]
  unsigned __int16 v15; // [rsp+60h] [rbp-19h]
  __int128 v16; // [rsp+68h] [rbp-11h]
  __int16 v17; // [rsp+78h] [rbp-1h] BYREF
  char v18; // [rsp+7Ah] [rbp+1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  unsigned __int16 v20; // [rsp+80h] [rbp+7h]
  __int128 v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+2Fh] BYREF

  v9 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v12 = *(_WORD *)(a1 + 2);
  v13 = *(_BYTE *)(a1 + 4);
  v17 = *(_WORD *)(a1 + 6);
  v18 = *(_BYTE *)(a1 + 8);
  v14 = 0;
  v15 = 0;
  v16 = 0LL;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v12,
            &v9,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v4 = 0;
    if ( v14 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v17,
                &v9,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v5 = *(_QWORD *)(a2 + 104);
        v22 = v19;
        v23 = v20;
        v10 = *((_QWORD *)&v21 + 1);
        v24 = v15;
        v11 = *((_QWORD *)&v16 + 1);
        if ( !v5 )
          __fastfail(7u);
        v6 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(*(_QWORD *)v5 + 16LL);
        if ( v6 == wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call )
          v7 = wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call(
                 v5,
                 (unsigned int)&v11,
                 (unsigned int)&v24,
                 (unsigned int)&v10,
                 (__int64)&v23,
                 (__int64)&v22);
        else
          v7 = v6(v5, &v11, &v24, &v10, (__int64)&v23, (__int64)&v22);
        if ( !v7 )
        {
          wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
          wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
          return 0;
        }
        if ( ++v4 >= v14 )
          goto LABEL_2;
      }
    }
  }
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  return 1;
}
