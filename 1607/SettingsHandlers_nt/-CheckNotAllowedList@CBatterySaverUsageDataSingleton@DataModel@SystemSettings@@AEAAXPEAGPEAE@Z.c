/*
 * XREFs of ?CheckNotAllowedList@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXPEAGPEAE@Z @ 0x18008A3D4
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x180089F48 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CheckNotAllowedList(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned __int16 *a2,
        unsigned __int8 *a3)
{
  int v4; // ebp
  wchar_t *v6; // rax
  __int64 v7; // rsi
  rsize_t v8; // r15
  wchar_t *v9; // rax
  wchar_t *v10; // rdi
  const wchar_t **v11; // rsi

  v4 = 0;
  v6 = wcschr(a2, 0x5Fu);
  if ( v6 && (v7 = v6 - a2, v8 = (int)v7 + 1, v9 = (wchar_t *)malloc(2 * v8), (v10 = v9) != 0LL) )
  {
    wcsncpy_s(v9, v8, a2, (int)v7);
    v11 = (const wchar_t **)off_180326F00;
    while ( _wcsicmp(v10, *v11) )
    {
      ++v4;
      ++v11;
      if ( v4 )
      {
        *a3 = 0;
        goto LABEL_9;
      }
    }
    *a3 = 1;
LABEL_9:
    free(v10);
  }
  else
  {
    *a3 = 0;
  }
}
