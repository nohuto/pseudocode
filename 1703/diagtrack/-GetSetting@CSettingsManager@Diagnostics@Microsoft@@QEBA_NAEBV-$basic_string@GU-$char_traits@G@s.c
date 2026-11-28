/*
 * XREFs of ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180031310
 * Callers:
 *     ?GetValueByInitType@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001AC8C (-GetValueByInitType@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x18001AD4C (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x18002C9D0 (-GetPushNotificationSettings@CSettingsManager@Diagnostics@Microsoft@@AEBA_NAEAV-$basic_string@GU.c)
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180031274 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::GetSetting(__int64 a1, _QWORD *a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // r14
  int v7; // eax
  _QWORD *v8; // rbx
  __int64 *v9; // rdi
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  unsigned __int8 v13; // bl
  int v14; // eax

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 200);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 200));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(_QWORD **)(a1 + 24);
  v9 = (__int64 *)v8[1];
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( a2[3] < 8uLL )
      v10 = a2;
    else
      v10 = (_QWORD *)*a2;
    v11 = v9 + 4;
    if ( (unsigned __int64)v9[7] >= 8 )
      v11 = (_QWORD *)*v11;
    if ( (int)_o__wcsicmp(v11, v10) >= 0 )
    {
      v8 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      v9 = (__int64 *)v9[2];
    }
  }
  if ( v8 == *(_QWORD **)(a1 + 24) )
    goto LABEL_17;
  v12 = v8 + 4;
  if ( v8[7] >= 8uLL )
    v12 = (_QWORD *)*v12;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  if ( (int)_o__wcsicmp(a2, v12) < 0 )
LABEL_17:
    v8 = *(_QWORD **)(a1 + 24);
  if ( v8 == *(_QWORD **)(a1 + 24) )
  {
    v13 = 0;
  }
  else
  {
    std::wstring::operator=(a3, v8 + 8);
    v13 = 1;
  }
  v14 = _Mtx_unlock(v6);
  if ( v14 )
    std::_Throw_C_error(v14);
  return v13;
}
