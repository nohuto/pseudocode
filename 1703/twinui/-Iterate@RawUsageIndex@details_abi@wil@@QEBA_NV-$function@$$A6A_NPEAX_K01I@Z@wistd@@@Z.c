/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18004F270
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18003AD54 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ @ 0x18003AED0 (-_Tidy@-$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18004CB90 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18004FB88 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(
        wil::details_abi::RawUsageIndex *this,
        wistd::function<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> *callback)
{
  _BOOL8 v4; // rdx
  int v5; // r15d
  unsigned __int8 *v6; // rdi
  unsigned __int8 *v7; // rbx
  unsigned __int8 *bufferEnd; // r14
  unsigned __int16 c_size; // ax
  wistd::_Func_base<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil> *Impl; // rcx
  char (__fastcall *Do_call)(void **, void **, void **, void **, unsigned int *, unsigned int *); // rax
  _BOOL8 v13; // rdx
  _BOOL8 v14; // rdx
  _BOOL8 v16; // rdx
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
      wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(
        callback,
        v4);
      wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(
        callback,
        v14);
      return 1;
    }
    v5 = 0;
  }
  while ( !index.count );
  v6 = buffer;
  while ( 1 )
  {
    v7 = v6;
    bufferEnd = this->m_buffer.bufferEnd;
    if ( value.c_countSize[0] == 1 )
    {
      v7 = v6 + 2;
      if ( v6 + 2 > bufferEnd )
        goto LABEL_2;
      value.countBuffer = v6;
      memcpy_s(&Destination, 2uLL, v6, 2uLL);
      value.count = Destination;
    }
    else if ( value.c_countSize[0] == 2 )
    {
      v7 = v6 + 4;
      if ( v6 + 4 > bufferEnd )
        goto LABEL_2;
      value.countBuffer = v6;
      memcpy_s(&value.count, 4uLL, v6, 4uLL);
    }
    c_size = value.c_size;
    value.size = value.c_size;
    if ( !value.c_size )
    {
      if ( v7 + 2 > bufferEnd )
        goto LABEL_2;
      memcpy_s(&value.size, 2uLL, v7, 2uLL);
      c_size = value.size;
      v7 += 2;
    }
    v6 = &v7[c_size];
    if ( v6 > bufferEnd )
      goto LABEL_2;
    count = value.count;
    *(_QWORD *)_V4 = c_size;
    Impl = callback->_Impl;
    _V2 = (void *)index.size;
    _V1 = (unsigned __int64)index.value;
    value.value = v7;
    buffer = &v7[c_size];
    _V3 = (unsigned __int64)v7;
    if ( !Impl )
      __fastfail(7u);
    Do_call = (char (__fastcall *)(void **, void **, void **, void **, unsigned int *, unsigned int *))Impl->_Do_call;
    if ( !(Do_call == wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call
         ? wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call(
             (void **)&Impl->__vftable,
             (void **)&_V1,
             &_V2,
             (void **)&_V3,
             _V4,
             &count)
         : Do_call((void **)&Impl->__vftable, (void **)&_V1, &_V2, (void **)&_V3, _V4, &count)) )
      break;
    if ( ++v5 >= index.count )
      goto LABEL_2;
  }
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(
    callback,
    v13);
  wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(
    callback,
    v16);
  return 0;
}
