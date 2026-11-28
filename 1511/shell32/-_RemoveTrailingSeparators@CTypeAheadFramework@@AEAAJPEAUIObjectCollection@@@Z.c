/*
 * XREFs of ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E5DB8
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E5EB0 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E60A8 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_RemoveTrailingSeparators(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int v3; // ebp
  char v4; // r15
  int v5; // esi
  struct IObjectCollectionVtbl *lpVtbl; // rax
  CTypeAheadFramework *v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v8 = this;
  v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, CTypeAheadFramework **))a2->lpVtbl->GetCount)(a2, &v8);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = (_DWORD)v8 - 1;
    do
    {
      if ( v4 || v5 < 0 )
        break;
      lpVtbl = a2->lpVtbl;
      v10 = 0LL;
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))lpVtbl->GetAt)(
             a2,
             (unsigned int)v5,
             &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
             &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v9) >= 0
        && v9 )
      {
        v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->RemoveObjectAt)(
               a2,
               (unsigned int)v5);
      }
      else
      {
        v4 = 1;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
      --v5;
    }
    while ( v3 >= 0 );
  }
  return (unsigned int)v3;
}
