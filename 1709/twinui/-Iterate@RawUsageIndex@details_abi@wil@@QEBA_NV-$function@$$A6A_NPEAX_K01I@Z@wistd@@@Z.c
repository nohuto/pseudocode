/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18003CCE8
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800633A8 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ @ 0x180063524 (-_Tidy@-$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800635A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800A7034 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(
        wil::details_abi::RawUsageIndex *this,
        wistd::function<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> *callback)
{
  int v4; // r15d
  unsigned __int8 *v5; // rdi
  unsigned __int8 *v6; // rbx
  unsigned __int8 *bufferEnd; // r14
  unsigned __int16 c_size; // ax
  wistd::_Func_base<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil> *Impl; // rcx
  bool (__fastcall *Do_call)(void **, unsigned __int64 *, void **, unsigned __int64 *, unsigned int *); // rax
  char v11; // al
  unsigned int _V4[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 _V3; // [rsp+48h] [rbp-31h] BYREF
  void *_V2; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 _V1; // [rsp+58h] [rbp-21h] BYREF
  wil::details_abi::UsageIndexProperty value; // [rsp+60h] [rbp-19h] BYREF
  wil::details_abi::UsageIndexProperty index; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int16 Destination; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int count; // [rsp+F0h] [rbp+77h] BYREF
  unsigned __int8 *buffer; // [rsp+F8h] [rbp+7Fh] BYREF

  buffer = this->m_buffer.buffer + 10;
  index.c_size = this->c_indexSize;
  index.c_countSize[0] = this->c_indexCountSize[0];
  value.c_size = this->c_valueSize;
  value.c_countSize[0] = this->c_valueCountSize[0];
  index.count = 0;
  index.size = 0;
  *(_OWORD *)&index.countBuffer = 0LL;
  value.count = 0;
  value.size = 0;
  *(_OWORD *)&value.countBuffer = 0LL;
  do
  {
LABEL_2:
    if ( !wil::details_abi::UsageIndexProperty::Read(&index, &buffer, this->m_buffer.bufferEnd) )
    {
      wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(callback);
      wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(callback);
      return 1;
    }
    v4 = 0;
  }
  while ( !index.count );
  v5 = buffer;
  while ( 1 )
  {
    v6 = v5;
    bufferEnd = this->m_buffer.bufferEnd;
    if ( value.c_countSize[0] == 1 )
    {
      v6 = v5 + 2;
      if ( v5 + 2 > bufferEnd )
        goto LABEL_2;
      value.countBuffer = v5;
      memcpy_s(&Destination, 2uLL, v5, 2uLL);
      value.count = Destination;
    }
    else if ( value.c_countSize[0] == 2 )
    {
      v6 = v5 + 4;
      if ( v5 + 4 > bufferEnd )
        goto LABEL_2;
      value.countBuffer = v5;
      memcpy_s(&value.count, 4uLL, v5, 4uLL);
    }
    c_size = value.c_size;
    value.size = value.c_size;
    if ( !value.c_size )
    {
      if ( v6 + 2 > bufferEnd )
        goto LABEL_2;
      memcpy_s(&value.size, 2uLL, v6, 2uLL);
      c_size = value.size;
      v6 += 2;
    }
    v5 = &v6[c_size];
    if ( v5 > bufferEnd )
      goto LABEL_2;
    count = value.count;
    *(_QWORD *)_V4 = c_size;
    Impl = callback->_Impl;
    _V2 = (void *)index.size;
    _V1 = (unsigned __int64)index.value;
    value.value = v6;
    buffer = &v6[c_size];
    _V3 = (unsigned __int64)v6;
    if ( !Impl )
      __fastfail(7u);
    Do_call = (bool (__fastcall *)(void **, unsigned __int64 *, void **, unsigned __int64 *, unsigned int *))Impl->_Do_call;
    v11 = Do_call == wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call
        ? wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call(
            (void **)&Impl->__vftable,
            &_V1,
            &_V2,
            &_V3,
            _V4)
        : ((__int64 (__fastcall *)(wistd::_Func_base<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil> *, unsigned __int64 *, void **, unsigned __int64 *, unsigned int *, unsigned int *))Do_call)(
            Impl,
            &_V1,
            &_V2,
            &_V3,
            _V4,
            &count);
    if ( !v11 )
      break;
    if ( ++v4 >= index.count )
      goto LABEL_2;
  }
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(callback);
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(callback);
  return 0;
}
