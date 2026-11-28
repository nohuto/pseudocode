/*
 * XREFs of ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800B910C
 * Callers:
 *     ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z @ 0x1800B9AE0 (-s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x1800ACA10 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 *     ?_SetConnectionName@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B974C (-_SetConnectionName@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetEnabledState@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B978C (-_SetEnabledState@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B9A78 (-_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B9AAC (-_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x1800F22A8 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_HandleNCAEvent(
        SystemSettings::DataModel::CDirectAccessListener *this,
        const struct NCA_STATUS_EVENT_ *a2)
{
  *((_DWORD *)this + 52) = 0;
  *((_WORD *)this + 106) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_BYTE *)this + 204) = 0;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll((_QWORD *)this + 28);
  *((_DWORD *)this + 64) = 0;
  if ( *(_DWORD *)a2 )
  {
    SystemSettings::DataModel::CDirectAccessListener::_SetEnabledState(this);
    if ( *((_BYTE *)this + 168) )
    {
      SystemSettings::DataModel::CDirectAccessListener::_SetConnectionName(this);
      if ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == 1 )
        {
          *((_DWORD *)this + 50) = 2;
        }
        else if ( *(_DWORD *)a2 == 2 )
        {
          *((_DWORD *)this + 50) = 3;
        }
        else
        {
          *((_DWORD *)this + 50) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 50) = 0;
      }
    }
    SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___(this);
  }
  else
  {
    SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(this);
    SystemSettings::DataModel::CDirectAccessListener::_Subscribe(this);
  }
}
