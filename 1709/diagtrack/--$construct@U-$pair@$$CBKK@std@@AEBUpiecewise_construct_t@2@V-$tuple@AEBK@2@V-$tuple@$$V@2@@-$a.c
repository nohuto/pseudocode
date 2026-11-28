/*
 * XREFs of ??$construct@U?$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAXPEAU?$pair@$$CBKK@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001FC24
 * Callers:
 *     ??$construct@U?$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@1@PEAU?$pair@$$CBKK@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001FD10 (--$construct@U-$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V-$tuple@AEBK@2@V-$tup_ea_18001FD10.c)
 * Callees:
 *     ?get@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEBAPEAXXZ @ 0x18003ACDC (-get@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@Y.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180062594 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ?address@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEBAPEAU_Container_proxy@2@AEAU32@@Z @ 0x18006B1C0 (-address@-$_Wrap_alloc@V-$allocator@U_Container_proxy@std@@@std@@@std@@QEBAPEAU_Container_proxy@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800955D4 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 */

_DWORD *__fastcall std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>::construct<std::pair<unsigned long const,unsigned long>,std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rax
  _DWORD *v7; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD *v10; // [rsp+30h] [rbp-48h]
  _BYTE *v12; // [rsp+40h] [rbp-38h]
  char *v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h]
  char v15; // [rsp+58h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-18h]

  v10 = (_DWORD *)std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::address(8LL, a2);
  if ( !v10 )
    return 0LL;
  v12 = v9;
  v13 = &v15;
  std::forward<unsigned long const &>(a5);
  v16 = std::forward<unsigned long const &>(v12);
  v5 = std::forward<unsigned long const &>(a4);
  v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          v13,
          v5);
  v9[8] = *(_BYTE *)std::forward<unsigned long const &>(a3);
  v6 = std::forward<unsigned long const &>(v14);
  v7 = (_DWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(v6);
  *v10 = *v7;
  v10[1] = 0;
  return v10;
}
