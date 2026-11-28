/*
 * XREFs of SHGetFilterNameForIDList @ 0x1805028E4
 * Callers:
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1803391A4 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x18033AAD0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetFiltersFromIDList @ 0x180112F0C (SHGetFiltersFromIDList.c)
 */

__int64 __fastcall SHGetFilterNameForIDList(const ITEMIDLIST *a1, _QWORD *a2)
{
  int v3; // edi
  __int64 v4; // rsi
  __int64 *v5; // r14
  __int64 *v6; // rbx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0;
  pv = 0LL;
  v3 = SHGetFiltersFromIDList(a1, (__int64 **)&pv, &v8);
  if ( v3 >= 0 )
  {
    v4 = v8;
    v5 = (__int64 *)pv;
    v3 = v8
       ? (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)pv + v8 - 1) + 64LL))(
           *((_QWORD *)pv + v8 - 1),
           0LL,
           a2)
       : -2147467259;
    if ( v5 )
    {
      if ( (_DWORD)v4 )
      {
        v6 = v5;
        do
        {
          SafeRelease<IShellItemArray>(v6++);
          --v4;
        }
        while ( v4 );
      }
      CoTaskMemFree(v5);
    }
  }
  return (unsigned int)v3;
}
