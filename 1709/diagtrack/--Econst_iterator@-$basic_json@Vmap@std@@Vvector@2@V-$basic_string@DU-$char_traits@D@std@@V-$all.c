/*
 * XREFs of ??Econst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV012@XZ @ 0x1800579B4
 * Callers:
 *     ?ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK1@Z @ 0x1800595C4 (-ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_string@DU-$char_.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180086848 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvecto.c)
 *     ?ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18008B12C (-ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$char.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator++(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 **v2; // rax
  __int64 *i; // rdx

  if ( **(_BYTE **)a1 == 1 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    if ( !*(_BYTE *)(v1 + 25) )
    {
      v2 = *(__int64 ***)(v1 + 16);
      if ( *((_BYTE *)v2 + 25) )
      {
        while ( 1 )
        {
          v1 = *(_QWORD *)(v1 + 8);
          if ( *(_BYTE *)(v1 + 25) || *(_QWORD *)(a1 + 8) != *(_QWORD *)(v1 + 16) )
            break;
          *(_QWORD *)(a1 + 8) = v1;
        }
        *(_QWORD *)(a1 + 8) = v1;
      }
      else
      {
        for ( i = *v2; !*((_BYTE *)i + 25); i = (__int64 *)*i )
          v2 = (__int64 **)i;
        *(_QWORD *)(a1 + 8) = v2;
      }
    }
  }
  else if ( **(_BYTE **)a1 == 2 )
  {
    *(_QWORD *)(a1 + 16) += 16LL;
  }
  else
  {
    ++*(_QWORD *)(a1 + 24);
  }
  return a1;
}
