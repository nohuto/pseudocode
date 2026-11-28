/*
 * XREFs of ?LockAutoRotation@CRotationManagerSync@@UEAAJXZ @ 0x1802981E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ @ 0x180060A30 (-IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ.c)
 *     ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z @ 0x18006DAE4 (-_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z.c)
 *     ?StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@W4STORE_OPTION@12@@Z @ 0x1801D8760 (-StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@.c)
 *     WPP_SF_dL @ 0x180284D44 (WPP_SF_dL.c)
 *     ?_GetOrientationPreferenceFromCurrentOrientation@CRotationManagerSync@@AEAAJPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180298544 (-_GetOrientationPreferenceFromCurrentOrientation@CRotationManagerSync@@AEAAJPEAW4ORIENTATION_PRE.c)
 */

__int64 __fastcall CRotationManagerSync::LockAutoRotation(CRotationManagerSync *this)
{
  unsigned int v2; // esi
  ORIENTATION_PREFERENCE v3; // edi
  unsigned int OrientationPreferenceFromCurrentOrientation; // eax
  _DWORD *v5; // r14
  int v6; // eax
  unsigned int Ptr_high; // edx
  ORIENTATION_PREFERENCE v9; // [rsp+20h] [rbp-18h]
  ORIENTATION_PREFERENCE v10; // [rsp+48h] [rbp+10h] BYREF

  if ( CIAMGlobals::IsCalledOnIAMThread(this) )
  {
    v2 = 0;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v3 = ORIENTATION_PREFERENCE_NONE;
    v10 = ORIENTATION_PREFERENCE_NONE;
    if ( !*((_DWORD *)this + 10) )
    {
      OrientationPreferenceFromCurrentOrientation = CRotationManagerSync::_GetOrientationPreferenceFromCurrentOrientation(
                                                      (CRotationManagerSync *)((char *)this - 64),
                                                      &v10);
      v3 = v10;
      v2 = OrientationPreferenceFromCurrentOrientation;
    }
    if ( ++*((_DWORD *)this + 10) == 1 )
    {
      v5 = (_DWORD *)((char *)this + 16);
      v6 = *((_DWORD *)this + 6);
      *(_QWORD *)((char *)this + 28) = *((_QWORD *)this + 2);
      *((_DWORD *)this + 9) = v6;
      *((_BYTE *)this + 37) = 1;
      if ( v3 != *((_DWORD *)this + 5) || !*((_BYTE *)this + 24) )
        CRotationManagerSync::ROTATION_INFORMATION::StoreShellPreference((__int64)this + 16, v3);
      Ptr_high = HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[9].Ptr);
      if ( Ptr_high != *v5 )
      {
        CRotationManagerSync::_SetActiveProcessForRotation((CRotationManagerSync *)((char *)this - 64), Ptr_high);
        *v5 = HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[9].Ptr);
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v9 = v3;
        WPP_SF_dL(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_2736475a3f513bfa343b163f81a46510_Traceguids,
          *((_DWORD *)this + 7),
          v9);
      }
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return v2;
}
