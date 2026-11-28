/*
 * XREFs of ?DoForEachDirectoryInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040688
 * Callers:
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F1D0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAX_N@Z @ 0x18000EE90 (-_Delete_this@-$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V-$allocator@H@std@@_NAEB.c)
 *     ?_Delete_this@?$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAAX_N@Z @ 0x180037100 (-_Delete_this@-$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V-$allocator@H@std@@_NAEB.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040A54 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ??0?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEBV01@@Z @ 0x180040CA4 (--0-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::DoForEachDirectoryInPattern(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  void (__fastcall *v8)(_QWORD *, char); // rax
  __int64 v9; // [rsp+28h] [rbp-50h] BYREF

  v5 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(&v9, a3);
  Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(a1, byte_1801CF3A0, 1LL, v5, -2LL);
  v7 = (_QWORD *)a3[7];
  if ( v7 )
  {
    LOBYTE(v6) = v7 != a3;
    v8 = *(void (__fastcall **)(_QWORD *, char))(*v7 + 32LL);
    if ( v8 == std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this )
    {
      std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this(
        v7,
        v6);
    }
    else if ( v8 == std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this )
    {
      std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this(
        v7,
        v6);
    }
    else
    {
      v8(v7, v6);
    }
    a3[7] = 0LL;
  }
}
