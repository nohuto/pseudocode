/*
 * XREFs of ?GetCloudDomainTenantName@DataModel@SystemSettings@@YAJPEAPEAG@Z @ 0x1801C3B70
 * Callers:
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4180 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::GetCloudDomainTenantName(STRSAFE_LPWSTR *this, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  int JoinInfo; // ebx
  unsigned __int64 v6; // r9
  const unsigned __int16 *v7; // r8
  __int64 v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  *this = 0LL;
  JoinInfo = DsrGetJoinInfo(0LL, &v10);
  if ( JoinInfo >= 0 )
  {
    v6 = -1LL;
    v7 = *(const unsigned __int16 **)(v10 + 48);
    do
      ++v6;
    while ( v7[v6] );
    JoinInfo = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, v7, v6, v9, this);
    DsrFreeJoinInfo(v10);
  }
  return (unsigned int)JoinInfo;
}
