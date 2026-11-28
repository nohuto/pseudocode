/*
 * XREFs of ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x180291AF8
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x180291090 (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180292364 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180292454 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnOK(CBrowseForFolder *this, int a2)
{
  unsigned int v2; // edi
  int v4; // eax
  int v5; // ebp
  bool v6; // zf
  __int64 v7; // r14
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 4) )
    return 1;
  if ( *((_DWORD *)this + 15) )
  {
    v5 = -2147467259;
LABEL_12:
    v6 = v5 == 0;
    goto LABEL_13;
  }
  if ( *((_DWORD *)this + 14) )
    v4 = CBrowseForFolder::_ProcessEditChangeOnOK(this, a2);
  else
    v4 = CBrowseForFolder::_OnTreeSelectChange(this, 0);
  v5 = v4;
  v6 = v4 == 0;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 10) + 16LL) )
    {
      v7 = *((_QWORD *)this + 6);
      if ( v7 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, LPVOID *))(*(_QWORD *)v7 + 40LL))(*((_QWORD *)this + 6), 0LL, &pv) >= 0 )
        {
          StringCchCopyW(*(char **)(*((_QWORD *)this + 10) + 16LL), 260LL, (char *)pv);
          CoTaskMemFree(pv);
        }
      }
    }
    goto LABEL_12;
  }
LABEL_13:
  if ( v6 )
    return 1;
  return v2;
}
