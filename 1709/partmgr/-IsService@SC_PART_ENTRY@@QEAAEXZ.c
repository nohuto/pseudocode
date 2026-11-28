/*
 * XREFs of ?IsService@SC_PART_ENTRY@@QEAAEXZ @ 0x1C00089F0
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 * Callees:
 *     ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0008994 (-IsRecognized@SC_PART_ENTRY@@QEAAEXZ.c)
 */

bool __fastcall SC_PART_ENTRY::IsService(SC_PART_ENTRY *this)
{
  char v1; // r10
  _QWORD *v2; // r9
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax

  v1 = 0;
  if ( *(_DWORD *)this == 1 )
  {
    if ( SC_PART_ENTRY::IsRecognized(this) )
    {
      return (v2[8] & 0x200000000000000LL) != 0;
    }
    else if ( (v2[8] & 1) != 0 )
    {
      v4 = v2[4] - PARTITION_QCOM_AOP_GUID;
      if ( !v4 )
        v4 = v2[5] - 0x7F1A147F97ABDFF6LL;
      if ( !v4 )
        return 1;
      v5 = v2[4] - PARTITION_QCOM_APDP_GUID;
      if ( !v5 )
        v5 = v2[5] - 0x7A5EA7D9E1633ABLL;
      if ( !v5 )
        return 1;
      v6 = v2[4] - PARTITION_QCOM_BACKUP_GUID;
      if ( !v6 )
        v6 = v2[5] + 0x655CFE46C505A243LL;
      if ( !v6 )
        return 1;
      v7 = v2[4] - PARTITION_QCOM_BOOTMODE_GUID;
      if ( !v7 )
        v7 = v2[5] + 0x2F2880CA6B12EF5DLL;
      if ( !v7 )
        return 1;
      v8 = v2[4] - PARTITION_QCOM_CDT_GUID;
      if ( !v8 )
        v8 = v2[5] + 0x4E00B33D64D2E171LL;
      if ( !v8 )
        return 1;
      v9 = v2[4] - PARTITION_QCOM_DDR_GUID;
      if ( !v9 )
        v9 = v2[5] + 0x6B58D9CDB3091864LL;
      if ( !v9 )
        return 1;
      v10 = v2[4] - PARTITION_QCOM_DEVCFG_GUID;
      if ( !v10 )
        v10 = v2[5] - 0x6D6A55B699BEFCAALL;
      if ( !v10 )
        return 1;
      v11 = v2[4] - PARTITION_QCOM_FSC_GUID;
      if ( !v11 )
        v11 = v2[5] + 0x349795977EF1A271LL;
      if ( !v11 )
        return 1;
      v12 = v2[4] - PARTITION_QCOM_FSG_GUID;
      if ( !v12 )
        v12 = v2[5] + 0x349795977EF1A271LL;
      if ( !v12 )
        return 1;
      v13 = v2[4] - PARTITION_QCOM_HYP_GUID;
      if ( !v13 )
        v13 = v2[5] + 0x7542F0CD5BAA174CLL;
      if ( !v13 )
        return 1;
      v14 = v2[4] - PARTITION_QCOM_LOGFS_GUID;
      if ( !v14 )
        v14 = v2[5] - 0x7233BE8D890317A6LL;
      if ( !v14 )
        return 1;
      v15 = v2[4] - PARTITION_QCOM_MODEMST1_GUID;
      if ( !v15 )
        v15 = v2[5] + 0x349795977EF1A271LL;
      if ( !v15 )
        return 1;
      v16 = v2[4] - PARTITION_QCOM_MODEMST2_GUID;
      if ( !v16 )
        v16 = v2[5] + 0x349795977EF1A271LL;
      if ( !v16 )
        return 1;
      v17 = v2[4] - PARTITION_QCOM_MSADP_GUID;
      if ( !v17 )
        v17 = v2[5] - 0xB200D77588DAA82LL;
      if ( !v17 )
        return 1;
      v18 = v2[4] - PARTITION_QCOM_PLAT_GUID;
      if ( !v18 )
        v18 = v2[5] + 0x525797A8B7B40141LL;
      if ( !v18 )
        return 1;
      v19 = v2[4] - PARTITION_QCOM_PMIC_GUID;
      if ( !v19 )
        v19 = v2[5] - 0x3C7A1E412BDD9997LL;
      if ( !v19 )
        return 1;
      v20 = v2[4] - PARTITION_QCOM_QUP_GUID;
      if ( !v20 )
        v20 = v2[5] - 0x7F5FE76AA1410A93LL;
      if ( !v20 )
        return 1;
      v21 = v2[4] - PARTITION_QCOM_RESERVEDRO_GUID;
      if ( !v21 )
        v21 = v2[5] - 0x6F668E674B803C93LL;
      if ( !v21 )
        return 1;
      v22 = v2[4] - PARTITION_QCOM_RESERVEDRW_GUID;
      if ( !v22 )
        v22 = v2[5] + 0x8109F92FE592E46LL;
      if ( !v22 )
        return 1;
      v23 = v2[4] - PARTITION_QCOM_RPM_GUID;
      if ( !v23 )
        v23 = v2[5] - 0x28227711D7894E9DLL;
      if ( !v23 )
        return 1;
      v24 = v2[4] - PARTITION_QCOM_SEC_GUID;
      if ( !v24 )
        v24 = v2[5] - 0x1F4ECFBA8D99B9ELL;
      if ( !v24 )
        return 1;
      v25 = v2[4] - PARTITION_QCOM_SSD_GUID;
      if ( !v25 )
        v25 = v2[5] - 0x728763ACA7B6D8BFLL;
      if ( !v25 )
        return 1;
      v26 = v2[4] - PARTITION_QCOM_TOOLSFV_GUID;
      if ( !v26 )
        v26 = v2[5] - 0x4CC273616105DC9ALL;
      if ( !v26 )
        return 1;
      v27 = v2[4] - PARTITION_QCOM_TZ_GUID;
      if ( !v27 )
        v27 = v2[5] + 0xB5B8E5397D0F746LL;
      if ( !v27 )
        return 1;
      v28 = v2[4] - PARTITION_QCOM_TZAPPS_GUID;
      if ( !v28 )
        v28 = v2[5] - 0x3393C01E3A102D88LL;
      if ( !v28 )
        return 1;
      v29 = v2[4] - PARTITION_QCOM_UEFI_BS_NV_GUID;
      if ( !v29 )
        v29 = v2[5] - 0x773EDC0CC35D4291LL;
      if ( !v29 )
        return 1;
      v30 = v2[4] - PARTITION_QCOM_XBL_CONFIG_GUID;
      if ( !v30 )
        v30 = v2[5] - 0x6A7027DF9434DD0ALL;
      if ( !v30 )
        return 1;
      v31 = v2[4] - PARTITION_QCOM_XBL_GUID;
      if ( !v31 )
        v31 = v2[5] + 0x67C1E3DAD70B064CLL;
      if ( !v31 )
        return 1;
    }
  }
  return v1;
}
