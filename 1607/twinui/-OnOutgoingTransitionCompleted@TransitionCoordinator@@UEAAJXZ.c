/*
 * XREFs of ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x180042970
 * Callers:
 *     ?OnStoryboardCompleted@CStartExperienceManager@@UEAAXXZ @ 0x180052480 (-OnStoryboardCompleted@CStartExperienceManager@@UEAAXXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_3970e8c090f727b5546d9152da2a49ac_@@@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3970e8c090f727b5546d9152da2a49ac_@@AEBKAEAV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@@Z @ 0x18053F008 (--$s_EnumAdaptor@V_lambda_3970e8c090f727b5546d9152da2a49ac_@@@-$CSimpleHashTable@KV-$ComPtr@UITr.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionCompleted(TransitionCoordinator *this)
{
  bool v3; // zf
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 72) )
  {
    if ( *((_BYTE *)this + 73) )
    {
      v3 = *((_QWORD *)this + 13) == 0LL;
      v7 = 0;
      v4 = 1;
      if ( !v3 )
      {
        v5 = 0;
        do
        {
          if ( v5 >= *((_DWORD *)this + 23) )
            break;
          v6 = (_DWORD *)(*((_QWORD *)this + 13) + 16LL * v5);
          if ( *v6 == 1 )
            v4 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3970e8c090f727b5546d9152da2a49ac_>(
                   &v7,
                   v6 + 1,
                   v6 + 2);
          ++v5;
        }
        while ( v4 );
      }
    }
  }
  return 0LL;
}
