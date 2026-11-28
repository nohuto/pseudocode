/*
 * XREFs of ??$make_shared@Ushared_callback_data@?1??subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@4@V?$function@$$A6AXXZ@6@V?$function@$$A6AX_N@Z@6@@Z@@std@@YA?AV?$shared_ptr@Ushared_callback_data@?1??subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@4@V?$function@$$A6AXXZ@6@V?$function@$$A6AX_N@Z@6@@Z@@0@XZ @ 0x1803BB358
 * Callers:
 *     ?subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@2@V?$function@$$A6AXXZ@4@V?$function@$$A6AX_N@Z@4@@Z @ 0x1803D65C4 (-subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr@Vcloud_store_data_watcher_t@details@wil@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180276C94 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall ___make_shared_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__std__YA_AV__shared_ptr_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__0_XZ(
        _QWORD *a1)
{
  char *v2; // rax
  _QWORD *v3; // rcx

  v2 = (char *)operator new(0x20uLL);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = ___7___Ref_count_obj_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__std__6B_;
    v3 = v2 + 16;
    if ( v2 != (char *)-16LL )
    {
      *v3 = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *v3 = 0LL;
      *((_DWORD *)v2 + 6) = 0;
    }
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, (__int64)(v2 + 16), (__int64)v2);
  return a1;
}
