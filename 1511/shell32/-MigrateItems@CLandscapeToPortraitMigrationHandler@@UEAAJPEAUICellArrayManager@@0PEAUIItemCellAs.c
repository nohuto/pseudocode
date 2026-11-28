/*
 * XREFs of ?MigrateItems@CLandscapeToPortraitMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805CCBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_3dd1312c9a075ffd284436fc01a5fc77_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_3dd1312c9a075ffd284436fc01a5fc77_@@@Z @ 0x1805CCA14 (--$Enumerate@U_GUID@@_NV_lambda_3dd1312c9a075ffd284436fc01a5fc77_@@@SimpleHashTableHelpers@@YA_N.c)
 */

__int64 __fastcall CLandscapeToPortraitMigrationHandler::MigrateItems(
        CLandscapeToPortraitMigrationHandler *this,
        struct ICellArrayManager *a2,
        struct ICellArrayManager *a3,
        struct IItemCellAssignor *a4)
{
  int v4; // ebx
  __int128 v5; // xmm0
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-30h]
  _OWORD v13[2]; // [rsp+60h] [rbp-20h] BYREF
  struct ICellArrayManager *v14; // [rsp+98h] [rbp+18h] BYREF
  struct ICellArrayManager *v15; // [rsp+A0h] [rbp+20h] BYREF

  v15 = a3;
  v14 = a2;
  v8 = 0;
  v4 = 0;
  v10 = *(_QWORD *)(*(__int64 (__fastcall **)(struct ICellArrayManager *, struct ICellArrayManager *, struct ICellArrayManager *, struct IItemCellAssignor *))(*(_QWORD *)a3 + 48LL))(
                     a3,
                     a2,
                     a3,
                     a4);
  if ( (_DWORD)v10 == -1 )
    v4 = -2147467259;
  v9 = 0LL;
  v8 = v4;
  if ( v4 >= 0 )
  {
    v5 = *(_OWORD *)(*(__int64 (__fastcall **)(struct ICellArrayManager *))(*(_QWORD *)v14 + 40LL))(v14);
    v6 = *(_QWORD *)v14;
    v11 = v5;
    v8 = (*(__int64 (__fastcall **)(struct ICellArrayManager *, __int128 *, __int64 *))(v6 + 96))(v14, &v11, &v9);
    v4 = v8;
    if ( v8 >= 0 )
    {
      *(_QWORD *)&v11 = &v8;
      *((_QWORD *)&v11 + 1) = &v14;
      *(_QWORD *)&v12 = &v10;
      *((_QWORD *)&v12 + 1) = &v15;
      if ( v9 )
      {
        v13[0] = v11;
        v13[1] = v12;
        SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_3dd1312c9a075ffd284436fc01a5fc77_>(v9, (__int64)v13);
        v4 = v8;
      }
    }
  }
  CSet<_GUID>::~CSet<_GUID>((void **)&v9);
  return (unsigned int)v4;
}
