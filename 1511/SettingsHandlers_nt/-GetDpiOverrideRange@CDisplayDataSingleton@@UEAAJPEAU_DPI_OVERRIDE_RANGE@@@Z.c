/*
 * XREFs of ?GetDpiOverrideRange@CDisplayDataSingleton@@UEAAJPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800BFF80
 * Callers:
 *     ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CA178 (-_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C20B0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800D3C8C (-GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetDpiOverrideRange(
        CDisplayDataSingleton *this,
        struct _DPI_OVERRIDE_RANGE *a2)
{
  unsigned int v4; // ebx

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 2) = 0;
  v4 = -2147023728;
  if ( (int)CDisplayDataSingleton::GetViewCount(this) > 0 )
    return (unsigned int)CDisplayData::GetDpiOverrideRange(*((CDisplayData **)this + 31), *((_DWORD *)this + 65), a2);
  return v4;
}
