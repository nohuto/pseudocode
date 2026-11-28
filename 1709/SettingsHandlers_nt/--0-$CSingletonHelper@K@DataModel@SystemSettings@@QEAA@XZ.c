/*
 * XREFs of ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A88C
 * Callers:
 *     ??0CEyeControlSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180014B04 (--0CEyeControlSettingHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x180095D78 (-GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 48), 0, 0);
  *(_DWORD *)(a1 + 88) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 96), 0, 0);
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_BYTE *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 160) = -2147418113;
  *(_QWORD *)(a1 + 32) = a1 + 24;
  *(_QWORD *)(a1 + 24) = a1 + 24;
  return a1;
}
