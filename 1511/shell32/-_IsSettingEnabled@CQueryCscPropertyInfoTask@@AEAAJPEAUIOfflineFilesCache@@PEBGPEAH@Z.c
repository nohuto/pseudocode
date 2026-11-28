/*
 * XREFs of ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x1804FCF34
 * Callers:
 *     ?_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEAH1@Z @ 0x1804FCAD8 (-_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEAH1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsSettingEnabled(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesCache *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // ebp
  LONG lVal; // r14d
  int v7; // esi
  VARIANTARG pvarg; // [rsp+20h] [rbp-48h] BYREF
  CQueryCscPropertyInfoTask *v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  v10 = this;
  v4 = 0;
  *a4 = 0;
  lVal = 0;
  v7 = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, const unsigned __int16 *, __int64 *))a2->lpVtbl->GetSettingObject)(
         a2,
         a3,
         &v11);
  if ( v7 >= 0 )
  {
    VariantInit(&pvarg);
    v7 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, CQueryCscPropertyInfoTask **))(*(_QWORD *)v11 + 88LL))(
           v11,
           &pvarg,
           &v10);
    if ( pvarg.vt == 19 || pvarg.vt == 3 )
      lVal = pvarg.lVal;
    else
      v7 = -2147352571;
    VariantClear(&pvarg);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v7 >= 0 )
    {
      LOBYTE(v4) = lVal != 0;
      *a4 = v4;
    }
  }
  return (unsigned int)v7;
}
