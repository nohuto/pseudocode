/*
 * XREFs of ?_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x180385080
 * Callers:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180385110 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStore::_ResourceIDForInstallState(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ecx
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v3 = 51248;
  if ( a2 > 4 )
  {
    v4 = a2 - 5;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
            return 51261;
        }
        else
        {
          return 51260;
        }
      }
      else
      {
        return 51255;
      }
    }
    else
    {
      return 51254;
    }
  }
  else if ( a2 == 4 )
  {
    return 51253;
  }
  else if ( a2 != -1 )
  {
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          return 51250;
        case 2:
          return 51251;
        case 3:
          return 51252;
      }
    }
    else if ( a3 == 1 )
    {
      return 51256;
    }
    else
    {
      v3 = 51249;
      if ( a3 == 2 )
        return 51257;
    }
  }
  return v3;
}
