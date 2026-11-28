/*
 * XREFs of ??$_Add@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x18059D6F0
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4D78 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?GetAllEnrolledEnterpriseIdentities@@YAJ_NPEAUtagPROPVARIANT@@@Z @ 0x1805D32F0 (-GetAllEnrolledEnterpriseIdentities@@YAJ_NPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetEncryptionIdentitiesForPath@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1805D3CA0 (-GetEncryptionIdentitiesForPath@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_Add<unsigned short * &&>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  _QWORD *v6; // r8

  result = 0LL;
  v4 = a1[1];
  if ( v4 != a1[3]
    || (result = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                   (__int64)a1,
                   v4 + 1),
        (int)result >= 0) )
  {
    v6 = (_QWORD *)(*a1 + 8 * a1[1]++);
    if ( v6 )
      *v6 = *a2;
  }
  return result;
}
