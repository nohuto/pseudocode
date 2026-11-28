/*
 * XREFs of ?_ToNarrowerLayout@CColumnChangeMigrationHandler@@AEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805CD24C
 * Callers:
 *     ?MigrateItems@CColumnChangeMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805CD1C0 (-MigrateItems@CColumnChangeMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_247bd91d710afacb79f2b0c7bb0d5267_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_247bd91d710afacb79f2b0c7bb0d5267_@@@Z @ 0x1805CCCC8 (--$Enumerate@U_GUID@@_NV_lambda_247bd91d710afacb79f2b0c7bb0d5267_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_3f79c741597bbbc85a532c48d837c76f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_3f79c741597bbbc85a532c48d837c76f_@@@Z @ 0x1805CCD50 (--$Enumerate@U_GUID@@_NV_lambda_3f79c741597bbbc85a532c48d837c76f_@@@SimpleHashTableHelpers@@YA_N.c)
 */

__int64 __fastcall CColumnChangeMigrationHandler::_ToNarrowerLayout(
        CColumnChangeMigrationHandler *this,
        struct ICellArrayManager *a2,
        struct ICellArrayManager *a3,
        struct IItemCellAssignor *a4)
{
  __int128 v4; // xmm0
  __int64 v5; // rax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+60h] [rbp-10h]
  CColumnChangeMigrationHandler *v14; // [rsp+90h] [rbp+20h] BYREF
  struct ICellArrayManager *v15; // [rsp+98h] [rbp+28h] BYREF
  struct ICellArrayManager *v16; // [rsp+A0h] [rbp+30h] BYREF
  struct IItemCellAssignor *v17; // [rsp+A8h] [rbp+38h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v14 = this;
  v9 = 0LL;
  v8 = 0LL;
  v4 = *(_OWORD *)(*(__int64 (__fastcall **)(struct ICellArrayManager *))(*(_QWORD *)a2 + 40LL))(a2);
  v5 = *(_QWORD *)v15;
  v10 = v4;
  LODWORD(v14) = (*(__int64 (__fastcall **)(struct ICellArrayManager *, __int128 *, __int64 *))(v5 + 96))(
                   v15,
                   &v10,
                   &v9);
  v6 = (int)v14;
  if ( (int)v14 >= 0 )
  {
    *(_QWORD *)&v10 = &v14;
    *((_QWORD *)&v10 + 1) = &v15;
    *(_QWORD *)&v11 = &v16;
    *((_QWORD *)&v11 + 1) = &v8;
    if ( v9 )
    {
      v12 = v10;
      v13 = v11;
      SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_3f79c741597bbbc85a532c48d837c76f_>(v9, (__int64)&v12);
      v6 = (int)v14;
    }
    if ( v6 >= 0 )
    {
      *(_QWORD *)&v10 = &v14;
      *((_QWORD *)&v10 + 1) = &v15;
      *(_QWORD *)&v11 = &v17;
      *((_QWORD *)&v11 + 1) = &v16;
      if ( v8 )
      {
        v12 = v10;
        v13 = v11;
        SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_247bd91d710afacb79f2b0c7bb0d5267_>(v8, (__int64)&v12);
        v6 = (int)v14;
      }
    }
  }
  CSet<_GUID>::~CSet<_GUID>((void **)&v8);
  CSet<_GUID>::~CSet<_GUID>((void **)&v9);
  return (unsigned int)v6;
}
