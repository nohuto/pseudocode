/*
 * XREFs of ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x180059988
 * Callers:
 *     ??$emplace_back@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAXAEBV?$function@$$A6AX_N@Z@1@@Z @ 0x1800597E4 (--$emplace_back@AEBV-$function@$$A6AX_N@Z@std@@@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocato.c)
 *     ??$_Uninitialized_copy_al_unchecked1@PEAV?$function@$$A6AXK@Z@std@@PEAV12@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXK@Z@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18005994C (--$_Uninitialized_copy_al_unchecked1@PEAV-$function@$$A6AXK@Z@std@@PEAV12@V-$allocator@V-$functi.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B5EC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B664 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@.c)
 *     ?CleanEscalationDirectories@CEscalationEngine@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800729E8 (-CleanEscalationDirectories@CEscalationEngine@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$c.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x1800F44B4 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<void (bool)>::function<void (bool)>(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  return a1;
}
