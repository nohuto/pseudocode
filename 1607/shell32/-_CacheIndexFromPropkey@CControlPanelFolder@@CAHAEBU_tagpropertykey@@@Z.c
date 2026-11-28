/*
 * XREFs of ?_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z @ 0x180127E78
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x18012786C (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::_CacheIndexFromPropkey(const struct _tagpropertykey *a1)
{
  DWORD pid; // edx
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdx

  pid = a1->pid;
  result = 0xFFFFFFFFLL;
  if ( pid == PKEY_ControlPanel_Category.pid )
  {
    v4 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1 )
      v4 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Category.fmtid.Data4;
    if ( !v4 )
      return 0LL;
  }
  if ( pid == PKEY_Software_TasksFileUrl.pid )
  {
    v5 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1 )
      v5 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Software_TasksFileUrl.fmtid.Data4;
    if ( !v5 )
      return 1LL;
  }
  if ( pid == PKEY_Software_AppId.pid )
  {
    v3 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1 )
      v3 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Software_AppId.fmtid.Data4;
    if ( !v3 )
      return 2LL;
  }
  if ( pid == 3 )
  {
    v6 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_ControlPanel_EnableInSafeMode;
    if ( *(_QWORD *)&a1->fmtid.Data1 == PKEY_ControlPanel_EnableInSafeMode )
      v6 = *(_QWORD *)a1->fmtid.Data4 - 0x747B698E2E2B48B8LL;
    if ( !v6 )
      return 3LL;
  }
  if ( pid == 18 )
  {
    v7 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1 )
      v7 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_ApplicationName.fmtid.Data4;
    if ( !v7 )
      return 4LL;
  }
  return result;
}
