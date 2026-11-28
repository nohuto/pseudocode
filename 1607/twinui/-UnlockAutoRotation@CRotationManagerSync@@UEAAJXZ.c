/*
 * XREFs of ?UnlockAutoRotation@CRotationManagerSync@@UEAAJXZ @ 0x180298480
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ @ 0x180060A30 (-IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ.c)
 *     ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z @ 0x18006DAE4 (-_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z.c)
 *     ?StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@W4STORE_OPTION@12@@Z @ 0x1801D8760 (-StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 */

__int64 __fastcall CRotationManagerSync::UnlockAutoRotation(CRotationManagerSync *this)
{
  unsigned int v2; // edi
  int v3; // eax
  int v4; // eax
  ORIENTATION_PREFERENCE v5; // edx
  unsigned int v6; // edx

  if ( CIAMGlobals::IsCalledOnIAMThread(this) )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v3 = *((_DWORD *)this + 10);
    if ( v3 )
    {
      v2 = 1;
      v4 = v3 - 1;
      *((_DWORD *)this + 10) = v4;
      if ( !v4 )
      {
        v5 = *((_DWORD *)this + 8);
        if ( *((_DWORD *)this + 5) != v5 )
          CRotationManagerSync::ROTATION_INFORMATION::StoreShellPreference((__int64)this + 16, v5);
        v6 = *((_DWORD *)this + 7);
        if ( *((_DWORD *)this + 4) != v6 )
        {
          CRotationManagerSync::_SetActiveProcessForRotation((CRotationManagerSync *)((char *)this - 64), v6);
          *((_DWORD *)this + 4) = *((_DWORD *)this + 7);
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            11LL,
            &WPP_2736475a3f513bfa343b163f81a46510_Traceguids,
            *((unsigned int *)this + 8),
            *((_DWORD *)this + 4));
        v2 = 0;
      }
    }
    else
    {
      v2 = -2147023728;
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return v2;
}
