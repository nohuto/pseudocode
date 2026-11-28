/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x18018DD24
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x18018DACC (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x18002A014 (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::Initialize(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  std::_Ref_count_base *v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+58h] [rbp+10h]

  v14 = a2;
  v2 = a2;
  v4 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
         &v10,
         a2);
  v5 = v4[1];
  v4[1] = *(_QWORD *)(a1 + 296);
  *(_QWORD *)(a1 + 296) = v5;
  v6 = *v4;
  *v4 = *(_QWORD *)(a1 + 288);
  *(_QWORD *)(a1 + 288) = v6;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v13, (struct wil::srwlock *)(a1 + 224));
  if ( std::wstring::empty(a1 + 232) )
  {
    try
    {
      std::wstring::assign((_QWORD *)(a1 + 232), (unsigned __int64)L"Microsoft.Windows.Explorer");
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xBE,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
      v2 = v14;
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  v8 = (std::_Ref_count_base *)v2[1];
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
