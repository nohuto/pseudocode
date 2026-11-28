/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180003060
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180002890 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180002BF0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x180002C50 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__ea_180002C50.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180003B20 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ @ 0x18001DD70 (-_Tidy@-$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  unsigned __int8 *v4; // r10
  char v5; // cl
  unsigned __int64 v6; // rdi
  unsigned __int8 *v7; // rbx
  unsigned __int16 v8; // ax
  int v9; // ebx
  __int64 v10; // rcx
  char (__fastcall *v11)(__int64, void **, size_t *, void **, unsigned __int64 *, unsigned int *); // rax
  _QWORD *v13; // rcx
  _QWORD *(__fastcall *v14)(_QWORD *, char); // rax
  _QWORD *v15; // rcx
  unsigned __int16 v17; // [rsp+40h] [rbp-59h]
  char v18; // [rsp+42h] [rbp-57h]
  unsigned int v19; // [rsp+44h] [rbp-55h] BYREF
  unsigned __int16 v20; // [rsp+48h] [rbp-51h] BYREF
  __int128 v21; // [rsp+50h] [rbp-49h]
  unsigned __int64 v22; // [rsp+60h] [rbp-39h] BYREF
  void *v23; // [rsp+68h] [rbp-31h] BYREF
  size_t v24; // [rsp+70h] [rbp-29h] BYREF
  void *v25; // [rsp+78h] [rbp-21h] BYREF
  __int16 v26; // [rsp+80h] [rbp-19h] BYREF
  char v27; // [rsp+82h] [rbp-17h]
  unsigned int v28; // [rsp+84h] [rbp-15h]
  unsigned __int16 v29; // [rsp+88h] [rbp-11h]
  __int128 v30; // [rsp+90h] [rbp-9h]
  __int64 v31; // [rsp+A0h] [rbp+7h]
  unsigned __int16 Destination; // [rsp+100h] [rbp+67h] BYREF
  _QWORD *v33; // [rsp+108h] [rbp+6Fh]
  unsigned int v34; // [rsp+110h] [rbp+77h] BYREF
  unsigned __int8 *v35; // [rsp+118h] [rbp+7Fh] BYREF

  v33 = a2;
  v31 = -2LL;
  v2 = a2;
  v4 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v17 = *(_WORD *)(a1 + 2);
  v18 = *(_BYTE *)(a1 + 4);
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  v5 = *(_BYTE *)(a1 + 8);
  v26 = *(_WORD *)(a1 + 6);
  v27 = v5;
  v28 = 0;
  v29 = 0;
  v30 = 0LL;
  do
  {
LABEL_2:
    v6 = *(_QWORD *)(a1 + 32);
    v7 = v4;
    if ( v18 == 1 )
    {
      v7 = v4 + 2;
      if ( (unsigned __int64)(v4 + 2) > v6 )
        goto LABEL_15;
      *(_QWORD *)&v21 = v4;
      memcpy_s(&Destination, 2uLL, v4, 2uLL);
      v19 = Destination;
    }
    else if ( v18 == 2 )
    {
      v7 = v4 + 4;
      if ( (unsigned __int64)(v4 + 4) > v6 )
        goto LABEL_15;
      *(_QWORD *)&v21 = v4;
      memcpy_s(&v19, 4uLL, v4, 4uLL);
    }
    v8 = v17;
    v20 = v17;
    if ( !v17 )
    {
      if ( (unsigned __int64)(v7 + 2) > v6 )
      {
LABEL_15:
        v13 = (_QWORD *)v2[13];
        if ( v13 )
        {
          if ( v13 == v2 )
            a2 = 0LL;
          else
            LOBYTE(a2) = 1;
          v14 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*v13 + 24LL);
          if ( v14 == wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Delete_this )
            wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Delete_this(
              v13,
              (char)a2);
          else
            v14(v13, (char)a2);
          v2[13] = 0LL;
        }
        v15 = (_QWORD *)v2[13];
        if ( v15 )
        {
          LOBYTE(a2) = v15 != v2;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 24LL))(v15, a2);
          v2[13] = 0LL;
        }
        return 1;
      }
      memcpy_s(&v20, 2uLL, v7, 2uLL);
      v7 += 2;
      v8 = v20;
    }
    v4 = &v7[v8];
    if ( (unsigned __int64)v4 > v6 )
      goto LABEL_15;
    *((_QWORD *)&v21 + 1) = v7;
    v35 = &v7[v8];
    v9 = 0;
  }
  while ( !v19 );
  while ( 1 )
  {
    if ( !wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v26,
            &v35,
            *(unsigned __int8 **)(a1 + 32)) )
    {
LABEL_14:
      v4 = v35;
      goto LABEL_2;
    }
    v34 = v28;
    v22 = v29;
    v23 = (void *)*((_QWORD *)&v30 + 1);
    v24 = v20;
    v25 = (void *)*((_QWORD *)&v21 + 1);
    v10 = v2[13];
    if ( !v10 )
      __fastfail(7u);
    v11 = *(char (__fastcall **)(__int64, void **, size_t *, void **, unsigned __int64 *, unsigned int *))(*(_QWORD *)v10 + 16LL);
    if ( !(v11 == wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call
         ? wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call(
             v10,
             &v25,
             &v24,
             &v23,
             &v22,
             &v34)
         : v11(v10, &v25, &v24, &v23, &v22, &v34)) )
      break;
    if ( ++v9 >= v19 )
      goto LABEL_14;
  }
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(v2);
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(v2);
  return 0;
}
