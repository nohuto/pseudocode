/*
 * XREFs of HasWordWheel @ 0x18050206C
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180084150 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x1803375F4 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x18001142C (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetMatchedFilterFromIDList @ 0x180501D58 (GetMatchedFilterFromIDList.c)
 */

__int64 __fastcall HasWordWheel(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rsi
  unsigned int v2; // ebp
  int v3; // r8d
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  while ( 1 )
  {
    if ( (int)GetParentAndChildIDListFromItem(v1, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v6, &pv) >= 0 )
    {
      v5 = 0LL;
      LOBYTE(v2) = (int)GetMatchedFilterFromIDList(v6, (__int64)pv, v3, &v5) >= 0;
      ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      CoTaskMemFree(pv);
      if ( v2 )
        break;
    }
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v1)[4])(
           v1,
           &v8) < 0 )
      break;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v1)[2])(v1);
    v1 = v8;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v1)[2])(v1);
  return v2;
}
