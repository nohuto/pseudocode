/*
 * XREFs of ??$_Insertion_sort1@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@ZV12@@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@Z0@Z @ 0x1804551E0
 * Callers:
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x180455628 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802754BC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Insertion_sort1<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &),std::shared_ptr<PenWorkspace::Discover::AppUsageData>>(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int64 (__fastcall *a3)(std::_Ref_count_base **, __int64 *))
{
  std::_Ref_count_base **i; // rbx
  _QWORD *v7; // r14
  __int64 *v8; // rsi
  _QWORD *v9; // rcx
  char v10; // al
  std::_Ref_count_base *v11[2]; // [rsp+28h] [rbp-30h] BYREF

  if ( (std::_Ref_count_base **)a1 != a2 )
  {
    for ( i = (std::_Ref_count_base **)(a1 + 16); i != a2; i += 2 )
    {
      v7 = i;
      *(_OWORD *)v11 = 0LL;
      if ( v11 != i )
      {
        v11[1] = i[1];
        i[1] = 0LL;
        v11[0] = *i;
        *i = 0LL;
      }
      v8 = (__int64 *)i;
      if ( (unsigned __int8)a3(v11, (__int64 *)a1) )
      {
        if ( (std::_Ref_count_base **)a1 != i )
        {
          do
          {
            v8 -= 2;
            std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
              v8 + 2,
              v8);
          }
          while ( v8 != (__int64 *)a1 );
        }
        v9 = (_QWORD *)a1;
      }
      else
      {
        while ( 1 )
        {
          v8 -= 2;
          v10 = a3(v11, v8);
          v9 = v7;
          if ( !v10 )
            break;
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
            v7,
            v8);
          v7 = v8;
        }
      }
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
        v9,
        (__int64 *)v11);
      if ( v11[1] )
        std::_Ref_count_base::_Decref(v11[1]);
    }
  }
}
