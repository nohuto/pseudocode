/*
 * XREFs of ?FixCoordinatesToBeNonNegative@CCellArrayManager@@UEAAJXZ @ 0x1805CB2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_967ae85e6098c96044355c5733a789cd_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_967ae85e6098c96044355c5733a789cd_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CA9D8 (--$s_EnumAdaptor@V_lambda_967ae85e6098c96044355c5733a789cd_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ?_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z @ 0x1805CC2EC (-_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CCellArrayManager::FixCoordinatesToBeNonNegative(CCellArrayManager *this)
{
  int *v2; // rax
  unsigned int v3; // esi
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]

  v2 = (int *)(*(__int64 (__fastcall **)(CCellArrayManager *))(*(_QWORD *)this + 40LL))(this);
  v3 = 0;
  v4 = v2[1];
  v11 = *v2;
  v12 = v4;
  if ( v11 < 0 || v4 < 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 56LL))(*((_QWORD *)this + 6));
    v10 = *(_OWORD *)(*(__int64 (__fastcall **)(CCellArrayManager *))(*(_QWORD *)this + 40LL))(this);
    CCellArrayManager::_NotifyCellArrayBoundsChange(this, &v10, v5);
    *((_QWORD *)&v10 + 1) = this;
    v6 = 1;
    *(_QWORD *)&v10 = &v11;
    if ( *((_QWORD *)this + 10) )
    {
      v7 = 0;
      do
      {
        if ( v7 >= *((_DWORD *)this + 17) )
          break;
        v8 = *((_QWORD *)this + 10);
        if ( *(_DWORD *)(v8 + 36LL * v7) == 1 )
          v6 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_967ae85e6098c96044355c5733a789cd_>(
                 (__int64)&v10,
                 (struct _GUID *)(v8 + 4 + 36LL * v7),
                 (__m128i *)(v8 + 20 + 36LL * v7));
        ++v7;
      }
      while ( v6 );
      if ( !v6 )
        return (unsigned int)-2147467259;
    }
  }
  return v3;
}
