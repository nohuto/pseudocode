/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@@details@2@_NPEAX_KPEAX_KIU_Nil@2@U52@@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x1800D8BC0
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800D8D98 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D8110 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800D8EE4 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800D9348 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800D9A08 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

char __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_2f784ef15c303f2c8d3bec493a729414_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>>,bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        void **a2,
        unsigned __int64 *a3,
        void **a4,
        unsigned __int64 *a5,
        unsigned int *a6)
{
  unsigned __int64 v7; // r14
  void *v8; // r13
  unsigned int v9; // r15d
  void *v10; // r12
  unsigned __int64 v11; // rbp
  __int64 v12; // rdi
  char v13; // bl
  unsigned __int64 v15; // rdx
  void *v16; // rdx
  void *v17[2]; // [rsp+30h] [rbp-48h] BYREF
  DirectUI *v18[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = *a3;
  v8 = *a2;
  v9 = *a6;
  v10 = *a4;
  v11 = *a5;
  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v12 = *(_QWORD *)(a1 + 24);
  v13 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v12,
         v8,
         v7,
         *a4,
         v11,
         *a6) )
  {
    goto LABEL_3;
  }
  v15 = v7 + v11 + 32;
  if ( *(_QWORD *)(v12 + 24) )
  {
    if ( *(_BYTE *)(v12 + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v12 + 24), v15);
  }
  else
  {
    *(_OWORD *)v17 = 0LL;
    *(_OWORD *)v18 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v17, v15 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v12,
        v17[0],
        0LL,
        (char *)v18[0] - (char *)v17[0]);
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((DirectUI **)(v12 + 48), &v18[1]);
      *(_BYTE *)(v12 + 58) = 1;
    }
    if ( v18[1] )
      DirectUI::HFree(v18[1], v16);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v12,
         v8,
         v7,
         v10,
         v11,
         v9) )
  {
LABEL_3:
    v13 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v13;
}
