/*
 * XREFs of ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805CAE80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805C2784 (-RemoveAll@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefau.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C4020 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_2b316ce543eb174ea2b1f685b71f2425_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2b316ce543eb174ea2b1f685b71f2425_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CA8C8 (--$s_EnumAdaptor@V_lambda_2b316ce543eb174ea2b1f685b71f2425_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ??$s_EnumAdaptor@V_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CA908 (--$s_EnumAdaptor@V_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ??$s_EnumAdaptor@V_lambda_ef05a863445ea79c68debd6f0c37db0f_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ef05a863445ea79c68debd6f0c37db0f_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CAAB8 (--$s_EnumAdaptor@V_lambda_ef05a863445ea79c68debd6f0c37db0f_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ?_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ @ 0x1805CC0F0 (-_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ.c)
 *     ?_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z @ 0x1805CC2EC (-_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CCellArrayManager::AbandonChanges(CCellArrayManager *this)
{
  __int128 v2; // xmm6
  bool v3; // zf
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  _DWORD *v11; // rdi
  _DWORD *v12; // rax
  char v13; // si
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rbx
  unsigned int v18; // eax
  __int128 v20; // [rsp+20h] [rbp-40h] BYREF
  int v21; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-2Ch]
  int v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+40h] [rbp-20h]
  CCellArrayManager *v25; // [rsp+80h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v21 = 0;
    v23 = 0;
    v24 = 0LL;
    v2 = 0LL;
    v3 = *((_QWORD *)this + 14) == 0LL;
    v4 = 1;
    *((_QWORD *)&v20 + 1) = &v21;
    *(_QWORD *)&v20 = this;
    v22 = 31;
    if ( !v3 )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= *((_DWORD *)this + 25) )
          break;
        v6 = *((_QWORD *)this + 14);
        if ( *(_DWORD *)(v6 + 36 * v5) == 1 )
          v4 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_>(
                 (__int64 *)&v20,
                 v6 + 4 + 36 * v5,
                 (__int128 *)(v6 + 20 + 36 * v5));
        v5 = (unsigned int)(v5 + 1);
      }
      while ( v4 );
    }
    v3 = *((_QWORD *)this + 10) == 0LL;
    v7 = 1LL;
    v25 = this;
    if ( !v3 )
    {
      v8 = 0LL;
      do
      {
        if ( (unsigned int)v8 >= *((_DWORD *)this + 17) )
          break;
        v9 = *((_QWORD *)this + 10);
        if ( *(_DWORD *)(v9 + 36 * v8) == 1 )
          v7 = (unsigned int)CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_2b316ce543eb174ea2b1f685b71f2425_>(
                               (__int64 *)&v25,
                               v9 + 4 + 36 * v8);
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (_DWORD)v7 );
    }
    v10 = *((_QWORD *)this + 11);
    v11 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 40LL))(
                      *((_QWORD *)this + 6),
                      v7);
    v12 = (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
    if ( Geometry::operator==(v12, v11) )
    {
      v13 = 0;
    }
    else
    {
      v13 = 1;
      v2 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    }
    v14 = *((_QWORD *)this + 11);
    v15 = 1LL;
    *((_QWORD *)this + 11) = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = v14;
    v16 = v24;
    v25 = this;
    if ( v24 )
    {
      v17 = 0LL;
      do
      {
        if ( (unsigned int)v17 >= v22 )
          break;
        if ( *(_DWORD *)(v16 + 36 * v17) == 1 )
        {
          v18 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ef05a863445ea79c68debd6f0c37db0f_>(
                  &v25,
                  (const struct _GUID *)(v16 + 4 + 36 * v17),
                  (struct tagRECT *)(v16 + 4 * (9 * v17 + 5)));
          v16 = v24;
          v15 = v18;
        }
        v17 = (unsigned int)(v17 + 1);
      }
      while ( (_DWORD)v15 );
    }
    if ( v13 )
    {
      v20 = v2;
      CCellArrayManager::_NotifyCellArrayBoundsChange(this, &v20, v15);
    }
    CCellArrayManager::_ClearCommittedCellArray(this);
    *(_OWORD *)((char *)this + 120) = xmmword_1806AF710;
    CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&v21);
  }
  return 0LL;
}
