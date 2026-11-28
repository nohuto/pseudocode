/*
 * XREFs of ??1?$_Func_class@_NAEBVCAutoFindFile@@@std@@QEAA@XZ @ 0x18007BE8C
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$10 @ 0x18005A7C5 (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachDirectoryInPattern_::_1_::dtor$0 @ 0x18005A977 (_Microsoft--Diagnostics--Utils--DoForEachDirectoryInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern_::_1_::dtor$0 @ 0x18005A9F9 (_Microsoft--Diagnostics--Utils--DoForEachFileSystemItemInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern_::_1_::dtor$2 @ 0x18005AA1D (_Microsoft--Diagnostics--Utils--DoForEachFileSystemItemInPattern_--_1_--dtor$2.c)
 *     _std::function_bool___cdecl(CAutoFindFile_const_&___ptr64)_::function_bool___cdecl(CAutoFindFile_const_&___ptr64)__::_1_::dtor$0 @ 0x18005AA3B (_std--function_bool___cdecl(CAutoFindFile_const_-___ptr64)_--function_bool___cdecl(CAutoFindFile.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileRecursivelyInPattern_::_1_::dtor$0 @ 0x1800A94B1 (_Microsoft--Diagnostics--Utils--DoForEachFileRecursivelyInPattern_--_1_--dtor$0.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAX_N@Z @ 0x18000EE90 (-_Delete_this@-$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V-$allocator@H@std@@_NAEB.c)
 *     ?_Delete_this@?$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAAX_N@Z @ 0x180037100 (-_Delete_this@-$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V-$allocator@H@std@@_NAEB.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_class<bool,CAutoFindFile const &>::~_Func_class<bool,CAutoFindFile const &>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  void (__fastcall *v4)(_QWORD *, char); // rax

  v3 = (_QWORD *)a1[7];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(void (__fastcall **)(_QWORD *, char))(*v3 + 32LL);
    if ( v4 == std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this )
    {
      std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this(
        v3,
        a2);
    }
    else if ( v4 == std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this )
    {
      std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this(
        v3,
        a2);
    }
    else
    {
      v4(v3, a2);
    }
    a1[7] = 0LL;
  }
}
