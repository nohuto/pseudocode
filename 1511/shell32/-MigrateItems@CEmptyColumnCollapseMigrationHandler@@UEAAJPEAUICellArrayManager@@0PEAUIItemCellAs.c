/*
 * XREFs of ?MigrateItems@CEmptyColumnCollapseMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805C8780
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$s_EnumAdaptor@V_lambda_55b95e16488d95a450fb54be1b4b3d3e_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_55b95e16488d95a450fb54be1b4b3d3e_@@AEBU_GUID@@AEA_N@Z @ 0x1805C8650 (--$s_EnumAdaptor@V_lambda_55b95e16488d95a450fb54be1b4b3d3e_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ?Resize@?$CTSimpleArray@H$0PPPPPPPO@V?$CTPolicyCoTaskMem@H@@V?$CSimpleArrayStandardCompareHelper@H@@V?$CSimpleArrayStandardMergeHelper@H@@@@QEAAJ_KAEBH@Z @ 0x1805C8AC8 (-Resize@-$CTSimpleArray@H$0PPPPPPPO@V-$CTPolicyCoTaskMem@H@@V-$CSimpleArrayStandardCompareHelper.c)
 */

__int64 __fastcall CEmptyColumnCollapseMigrationHandler::MigrateItems(
        CEmptyColumnCollapseMigrationHandler *this,
        struct ICellArrayManager *a2,
        struct ICellArrayManager *a3,
        struct IItemCellAssignor *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int128 *v6; // rax
  int v7; // esi
  unsigned int v9; // ebx
  int v10; // r13d
  int v11; // r14d
  int v12; // r12d
  int v13; // r15d
  bool v14; // zf
  __int64 v15; // rax
  __int64 (__fastcall *v16)(struct ICellArrayManager *, __int128 *, _QWORD **); // rbx
  int v17; // eax
  _OWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // r14d
  int v22; // r15d
  __int64 v23; // rax
  _QWORD *v24; // rbx
  BOOL v25; // edx
  __int64 v26; // rsi
  unsigned __int64 v27; // r9
  _QWORD *SecuritySet; // [rsp+28h] [rbp-99h] BYREF
  __int64 v29; // [rsp+30h] [rbp-91h] BYREF
  _OWORD *v30; // [rsp+38h] [rbp-89h] BYREF
  __int128 v31; // [rsp+48h] [rbp-79h] BYREF
  __int128 v32; // [rsp+58h] [rbp-69h] BYREF
  __int128 v33; // [rsp+68h] [rbp-59h] BYREF
  LPVOID pv[4]; // [rsp+78h] [rbp-49h] BYREF
  __int128 v35; // [rsp+98h] [rbp-29h]
  __int128 v36; // [rsp+A8h] [rbp-19h]
  struct ICellArrayManager **v37; // [rsp+B8h] [rbp-9h]
  _OWORD v38[2]; // [rsp+C0h] [rbp-1h] BYREF
  struct ICellArrayManager **v39; // [rsp+E0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]
  struct ICellArrayManager *v41; // [rsp+130h] [rbp+6Fh] BYREF
  struct ICellArrayManager *v42; // [rsp+138h] [rbp+77h] BYREF

  v42 = a3;
  v41 = a2;
  v4 = *(_QWORD *)(*(__int64 (__fastcall **)(struct ICellArrayManager *, struct ICellArrayManager *, struct ICellArrayManager *, struct IItemCellAssignor *))(*(_QWORD *)a3 + 48LL))(
                    a3,
                    a2,
                    a3,
                    a4);
  v5 = *(_QWORD *)(*(__int64 (__fastcall **)(struct ICellArrayManager *))(*(_QWORD *)v41 + 48LL))(v41);
  v6 = (__int128 *)(*(__int64 (__fastcall **)(struct ICellArrayManager *))(*(_QWORD *)v41 + 40LL))(v41);
  v7 = v5 - v4;
  LODWORD(v29) = v5 - v4;
  v33 = *v6;
  if ( (int)v5 - (int)v4 <= 0 )
    return 2147942487LL;
  if ( (int)v5 > 0 )
  {
    memset(pv, 0, sizeof(pv));
    LODWORD(SecuritySet) = 0;
    CTSimpleArray<int,4294967294,CTPolicyCoTaskMem<int>,CSimpleArrayStandardCompareHelper<int>,CSimpleArrayStandardMergeHelper<int>>::Resize(
      pv,
      (int)v5,
      &SecuritySet);
    v10 = HIDWORD(v33);
    v11 = v5 - 1;
    v12 = 0;
    if ( (int)v5 - 1 < 0 )
    {
LABEL_16:
      v14 = v12 == v7;
    }
    else
    {
      v13 = v5;
      v30 = (_OWORD *)(4LL * v11 + 4);
      while ( 1 )
      {
        v14 = v12 == v7;
        if ( v12 >= v7 )
          break;
        HIDWORD(v32) = v10 - DWORD1(v33);
        SecuritySet = 0LL;
        v15 = *(_QWORD *)v41;
        *(_QWORD *)&v32 = (unsigned int)v11;
        DWORD2(v32) = v13;
        v16 = *(__int64 (__fastcall **)(struct ICellArrayManager *, __int128 *, _QWORD **))(v15 + 96);
        v31 = v32;
        v17 = v16(v41, &v31, &SecuritySet);
        v9 = v17;
        if ( v17 < 0 )
        {
          v20 = 29LL;
          goto LABEL_35;
        }
        if ( !SecuritySet || !*(_DWORD *)SecuritySet )
        {
          if ( v13 < (int)v5 )
          {
            v18 = v30;
            v19 = (unsigned int)(v5 - v13);
            do
            {
              ++*(_DWORD *)((char *)v18 + (unsigned __int64)pv[0]);
              v18 = (_OWORD *)((char *)v18 + 4);
              --v19;
            }
            while ( v19 );
          }
          ++v12;
        }
        CSet<_GUID>::~CSet<_GUID>((void **)&SecuritySet);
        v30 = (_OWORD *)((char *)v30 - 4);
        --v13;
        --v11;
        v7 = v29;
        if ( v11 < 0 )
          goto LABEL_16;
      }
    }
    if ( v14 )
    {
      v21 = 0;
      HIDWORD(v31) = v10 - DWORD1(v33);
      DWORD1(v31) = 0;
      while ( 1 )
      {
        v22 = v21 + 1;
        SecuritySet = 0LL;
        LODWORD(v31) = v21;
        DWORD2(v31) = v21 + 1;
        v23 = *(_QWORD *)v41;
        v33 = v31;
        v17 = (*(__int64 (__fastcall **)(struct ICellArrayManager *, __int128 *, _QWORD **))(v23 + 96))(
                v41,
                &v33,
                &SecuritySet);
        v9 = v17;
        if ( v17 < 0 )
          break;
        LODWORD(v29) = 0;
        v24 = SecuritySet;
        *((_QWORD *)&v35 + 1) = &v29;
        *(_QWORD *)&v36 = pv;
        *((_QWORD *)&v36 + 1) = &v41;
        v37 = &v42;
        LODWORD(v35) = v21;
        if ( SecuritySet )
        {
          v25 = 1;
          v30 = v38;
          v38[0] = v35;
          *(_QWORD *)&v32 = &v30;
          v39 = v37;
          v38[1] = v36;
          if ( SecuritySet[2] )
          {
            v26 = 0LL;
            do
            {
              if ( (unsigned int)v26 >= *((_DWORD *)v24 + 1) )
                break;
              if ( *(_DWORD *)(v24[2] + 24 * v26) == 1 )
                v25 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_55b95e16488d95a450fb54be1b4b3d3e_>((_QWORD **)&v32);
              v26 = (unsigned int)(v26 + 1);
            }
            while ( v25 );
            v9 = v29;
            if ( (int)v29 < 0 )
            {
              v27 = (unsigned int)v29;
              v20 = 72LL;
              goto LABEL_36;
            }
          }
        }
        CSet<_GUID>::~CSet<_GUID>((void **)&SecuritySet);
        v9 = 0;
        ++v21;
        if ( v22 >= (int)v5 )
          goto LABEL_37;
      }
      v20 = 52LL;
LABEL_35:
      v27 = (unsigned int)v17;
LABEL_36:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\emptycolumncollapsemigrationhandler.cpp",
        (const char *)v27);
      CSet<_GUID>::~CSet<_GUID>((void **)&SecuritySet);
    }
    else
    {
      v9 = -2147024809;
    }
LABEL_37:
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  else
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\emptycolumncollapsemigrationhandler.cpp",
      (const char *)0x80070057LL);
  }
  return v9;
}
