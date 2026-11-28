/*
 * XREFs of WwanProfileInit @ 0x180016BA4
 * Callers:
 *     ??0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007A804 (--0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180085224 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18024252C (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180242A28 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

__int64 __fastcall WwanProfileInit(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)a1 = 0;
  *(_WORD *)(a1 + 512) = 0;
  *(_WORD *)(a1 + 1024) = 0;
  *(_QWORD *)(a1 + 3072) = 0LL;
  *(_WORD *)(a1 + 3080) = 0;
  *(_DWORD *)(a1 + 3200) = 0;
  *(_QWORD *)(a1 + 3208) = 0LL;
  *(_WORD *)(a1 + 3216) = 0;
  *(_WORD *)(a1 + 3418) = 0;
  *(_WORD *)(a1 + 3936) = 0;
  *(_QWORD *)(a1 + 4448) = 0LL;
  *(_DWORD *)(a1 + 4472) = 0;
  *(_DWORD *)(a1 + 4456) = 0;
  *(_QWORD *)(a1 + 4464) = 0LL;
  *(_QWORD *)(a1 + 4480) = 0LL;
  *(_WORD *)(a1 + 3112) = 0;
  *(_WORD *)(a1 + 3154) = 0;
  *(_DWORD *)(a1 + 4488) = 0;
  *(_WORD *)(a1 + 4492) = 0;
  *(_QWORD *)(a1 + 4536) = 0LL;
  *(_DWORD *)(a1 + 4544) = 0;
  memset_0((void *)(a1 + 4548), 0, 0xA4uLL);
  result = 0LL;
  *(_QWORD *)(a1 + 4712) = 0LL;
  *(_DWORD *)(a1 + 4720) = 0;
  *(_OWORD *)(a1 + 4788) = 0u;
  *(_WORD *)(a1 + 4724) = 0;
  *(_QWORD *)(a1 + 4756) = 0LL;
  *(_QWORD *)(a1 + 4764) = 0LL;
  *(_QWORD *)(a1 + 4772) = 1LL;
  *(_QWORD *)(a1 + 4780) = 0LL;
  *(_WORD *)(a1 + 4804) = 0;
  *(_QWORD *)(a1 + 5316) = 0LL;
  *(_QWORD *)(a1 + 5324) = 0LL;
  return result;
}
