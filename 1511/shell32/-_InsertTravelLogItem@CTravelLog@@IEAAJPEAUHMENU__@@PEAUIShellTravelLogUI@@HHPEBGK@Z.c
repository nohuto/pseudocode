/*
 * XREFs of ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x18033A890
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x18033AAD0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x1804F297C (-SHFixAmpersands@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall CTravelLog::_InsertTravelLogItem(
        CTravelLog *this,
        HMENU a2,
        struct IShellTravelLogUI *a3,
        UINT a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  unsigned int v10; // ebx
  const WCHAR *lpNewItem; // rax
  WCHAR *v12; // rdi

  v10 = -2147467259;
  lpNewItem = SHFixAmpersands(a6);
  v12 = (WCHAR *)lpNewItem;
  if ( lpNewItem )
  {
    if ( a3 )
    {
      v10 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)a3 + 32LL))(
              a3,
              a5,
              lpNewItem,
              a7);
    }
    else if ( a2 )
    {
      InsertMenuW(a2, a4, (8 * (a7 & 1)) | 0x400, (int)a5, lpNewItem);
      v10 = 0;
    }
    LocalFree(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
