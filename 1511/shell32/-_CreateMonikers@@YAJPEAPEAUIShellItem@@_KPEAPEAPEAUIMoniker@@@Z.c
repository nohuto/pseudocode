/*
 * XREFs of ?_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z @ 0x180518348
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x180518148 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z @ 0x180518434 (-_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z.c)
 */

__int64 __fastcall _CreateMonikers(struct IShellItem **a1, unsigned __int64 a2, struct IMoniker ***a3)
{
  int FileMoniker; // ebx
  struct IMoniker **v7; // rsi
  unsigned __int64 v8; // r14
  LPMONIKER *v9; // rbp
  signed __int64 v10; // r12
  LPMONIKER *ppmk[9]; // [rsp+20h] [rbp-48h] BYREF

  ppmk[0] = 0LL;
  if ( is_mul_ok((unsigned int)a2, 8uLL) )
  {
    FileMoniker = CTLocalAllocPolicy::Alloc(a1, 64, 8LL * (unsigned int)a2, (void **)ppmk);
    if ( FileMoniker >= 0 )
    {
      v7 = ppmk[0];
      v8 = 0LL;
      v9 = ppmk[0];
      v10 = (char *)a1 - (char *)ppmk[0];
      do
      {
        if ( v8 >= a2 )
          break;
        FileMoniker = ((__int64 (__fastcall *)(_QWORD, __int64, LPMONIKER **))(*(LPMONIKER *)((char *)v9 + v10))->lpVtbl->Load)(
                        *(LPMONIKER *)((char *)v9 + v10),
                        2147647488LL,
                        ppmk);
        if ( FileMoniker >= 0 )
        {
          FileMoniker = CreateFileMoniker((LPCOLESTR)ppmk[0], v9);
          CoTaskMemFree(ppmk[0]);
        }
        ++v8;
        ++v9;
      }
      while ( FileMoniker >= 0 );
      if ( FileMoniker < 0 )
        _FreeMonikers(v7, a2);
      else
        *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)FileMoniker;
}
