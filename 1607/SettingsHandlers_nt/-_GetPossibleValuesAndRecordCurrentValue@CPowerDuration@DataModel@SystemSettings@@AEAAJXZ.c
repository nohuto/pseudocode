/*
 * XREFs of ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A9040
 * Callers:
 *     ?GetNamedValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A8010 (-GetNamedValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?GetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801A8320 (-GetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801A88E0 (-SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800BA608 (--1-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A8EA8 (-_EnsureCapacity@-$CTSimpleArray@UPOSSIBLE_VALUE@CPowerDuration@DataModel@SystemSettings@@$0PPPP.c)
 *     ?_InsertDurationValueCustom@CPowerDuration@DataModel@SystemSettings@@AEAAJI@Z @ 0x1801A9300 (-_InsertDurationValueCustom@CPowerDuration@DataModel@SystemSettings@@AEAAJI@Z.c)
 *     ?g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z @ 0x1801A94C0 (-g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue(
        SystemSettings::DataModel::CPowerDuration *this)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  char v4; // r13
  __int64 v5; // rdx
  const struct _GUID *v6; // r9
  int PowerSetting; // ebx
  void *v8; // r8
  unsigned int v9; // r12d
  _DWORD *v10; // rax
  unsigned int v11; // ecx
  char v12; // cl
  unsigned int v13; // r14d
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // xmm0_8
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rax
  unsigned int *v27; // [rsp+28h] [rbp-48h]
  unsigned int v28; // [rsp+A0h] [rbp+30h] BYREF

  v1 = (_QWORD *)((char *)this + 232);
  CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)this + 232);
  v3 = *((_QWORD *)this + 10);
  v28 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(v3 + 16);
  LOBYTE(v6) = *(_BYTE *)(v5 + 32);
  PowerSetting = SystemSettings::DataModel::g_GetPowerSetting(
                   0LL,
                   (struct _GUID *)v5,
                   (const struct _GUID *)(v5 + 16),
                   v6,
                   (bool)&v28,
                   v27);
  if ( PowerSetting < 0 )
    goto LABEL_42;
  v9 = v28;
  v10 = &unk_180327D48;
  v11 = 0;
  while ( *v10 != v28 )
  {
    ++v11;
    v10 += 4;
    if ( v11 >= 0x10 )
    {
      v12 = 1;
      goto LABEL_7;
    }
  }
  v12 = 0;
LABEL_7:
  LOBYTE(v28) = v12;
  v13 = 0;
  while ( v13 < 0x10 )
  {
    v14 = *((_DWORD *)&unk_180327D48 + 4 * v13);
    if ( !v12 || v4 )
    {
      v22 = v1[1];
      PowerSetting = 0;
      if ( v22 == v1[3] )
      {
        PowerSetting = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                         v1,
                         v22 + 1,
                         v8);
        if ( PowerSetting < 0 )
          goto LABEL_33;
      }
      ++v1[1];
      v20 = *v1 - 12LL + 12LL * v1[1];
      if ( !v20 )
        goto LABEL_33;
      v21 = v14;
LABEL_32:
      *(_QWORD *)v20 = v21;
      *(_DWORD *)(v20 + 8) = v13;
      goto LABEL_33;
    }
    if ( v9 >= v14 )
    {
      if ( v13 != 15 || v9 <= v14 )
      {
        v19 = v1[1];
        PowerSetting = 0;
        if ( v19 == v1[3] )
        {
          PowerSetting = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                           v1,
                           v19 + 1,
                           v8);
          if ( PowerSetting < 0 )
            goto LABEL_33;
        }
        ++v1[1];
        v20 = *v1 - 12LL + 12LL * v1[1];
        if ( !v20 )
          goto LABEL_33;
        v21 = v14;
        goto LABEL_32;
      }
      SystemSettings::DataModel::CPowerDuration::_InsertDurationValueCustom(this, v9);
      v17 = v1[1];
      PowerSetting = 0;
      if ( v17 != v1[3]
        || (PowerSetting = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                             v1,
                             v17 + 1,
                             v8),
            PowerSetting >= 0) )
      {
        ++v1[1];
        v18 = *v1 - 12LL + 12LL * v1[1];
        if ( v18 )
        {
          *(_QWORD *)v18 = v14;
          *(_DWORD *)(v18 + 8) = 15;
        }
      }
    }
    else
    {
      PowerSetting = SystemSettings::DataModel::CPowerDuration::_InsertDurationValueCustom(this, v9);
      if ( PowerSetting >= 0 )
      {
        v15 = v1[1];
        PowerSetting = 0;
        if ( v15 != v1[3]
          || (PowerSetting = CTSimpleArray<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CPowerDuration::POSSIBLE_VALUE>>::_EnsureCapacity(
                               v1,
                               v15 + 1,
                               v8),
              PowerSetting >= 0) )
        {
          ++v1[1];
          v16 = *v1 - 12LL + 12LL * v1[1];
          if ( v16 )
          {
            *(_QWORD *)v16 = v14;
            *(_DWORD *)(v16 + 8) = v13;
          }
        }
      }
    }
    v4 = 1;
LABEL_33:
    v12 = v28;
    ++v13;
    if ( PowerSetting < 0 )
      break;
  }
  if ( PowerSetting >= 0 )
  {
    v23 = *((_QWORD *)this + 30);
    v24 = 0;
    PowerSetting = -2147418113;
    if ( v23 )
    {
      v25 = 0LL;
      while ( *(_DWORD *)(*v1 + 12 * v25) != v9 )
      {
        v25 = ++v24;
        if ( v24 >= v23 )
          goto LABEL_41;
      }
      *((_DWORD *)this + 66) = v24;
      PowerSetting = 0;
    }
  }
LABEL_41:
  if ( !v4 )
LABEL_42:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
  if ( PowerSetting < 0 )
    CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)v1);
  return (unsigned int)PowerSetting;
}
