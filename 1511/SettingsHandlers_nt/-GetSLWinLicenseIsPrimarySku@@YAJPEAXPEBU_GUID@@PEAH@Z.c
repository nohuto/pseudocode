/*
 * XREFs of ?GetSLWinLicenseIsPrimarySku@@YAJPEAXPEBU_GUID@@PEAH@Z @ 0x1801951E0
 * Callers:
 *     ?GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z @ 0x1801952C0 (-GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSLWinLicenseIsPrimarySku(HSLC hSLC, SLID *pProductSkuId, int *a3)
{
  int v4; // edi
  unsigned __int32 v7; // ebx
  HRESULT v8; // eax
  HLOCAL hMem[5]; // [rsp+30h] [rbp-28h] BYREF
  UINT pcbValue; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  pcbValue = 0;
  hMem[0] = 0LL;
  v7 = 0;
  v8 = SLGetProductSkuInformation(hSLC, pProductSkuId, L"Family", 0LL, &pcbValue, (PBYTE *)hMem);
  if ( v8 >= 0 )
  {
    if ( hMem[0] )
    {
      LocalFree(hMem[0]);
      hMem[0] = 0LL;
      pcbValue = 0;
    }
    v8 = SLGetProductSkuInformation(hSLC, pProductSkuId, L"DependsOn", 0LL, &pcbValue, (PBYTE *)hMem);
    if ( v8 < 0 )
    {
      if ( v8 != -1073418222 )
      {
LABEL_8:
        v7 = v8;
        goto LABEL_12;
      }
      v4 = 1;
    }
  }
  else if ( v8 != -1073418222 )
  {
    goto LABEL_8;
  }
  *a3 = v4;
LABEL_12:
  if ( hMem[0] )
    LocalFree(hMem[0]);
  return v7;
}
