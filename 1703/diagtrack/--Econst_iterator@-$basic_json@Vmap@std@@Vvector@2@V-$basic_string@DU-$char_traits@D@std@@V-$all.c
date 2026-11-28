/*
 * XREFs of ??Econst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV012@XZ @ 0x1800CB86C
 * Callers:
 *     ?ParseVortexResponse@CAsimovUploader@Diagnostics@Microsoft@@CAXAEAVCHttpRequest@@AEAK1@Z @ 0x18006A774 (-ParseVortexResponse@CAsimovUploader@Diagnostics@Microsoft@@CAXAEAVCHttpRequest@@AEAK1@Z.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0678 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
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
