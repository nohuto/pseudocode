/*
 * XREFs of ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1803B3790
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1803B35F0 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803B39AC (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathGetClusterSize @ 0x1802849C4 (PathGetClusterSize.c)
 */

__int64 __fastcall CShellTreeWalker::_CallCallBacks(
        CShellTreeWalker *this,
        int a2,
        struct _WIN32_FIND_DATAW *a3,
        __int64 a4)
{
  unsigned int v5; // ebp
  int v6; // eax
  int v8; // ecx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // eax
  int ClusterSize; // eax
  bool v14; // zf
  _DWORD v16[4]; // [rsp+30h] [rbp-268h] BYREF
  __int64 v17; // [rsp+40h] [rbp-258h]
  __int64 v18; // [rsp+48h] [rbp-250h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-248h] BYREF

  v16[0] = *((_DWORD *)this + 6);
  v5 = 0;
  v6 = *((_DWORD *)this + 7);
  v8 = *((_DWORD *)this + 5);
  v16[1] = v6;
  v17 = *((_QWORD *)this + 5);
  v18 = *((_QWORD *)this + 6);
  v16[3] = *((_DWORD *)this + 8);
  v16[2] = v8;
  v10 = a2 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 || (*((_BYTE *)this + 12) & 0x10) == 0 || !v8 && (*((_BYTE *)this + 12) & 0x40) != 0 )
        return v5;
      v12 = (*(__int64 (__fastcall **)(_QWORD, char *, _DWORD *))(**((_QWORD **)this + 73) + 40LL))(
              *((_QWORD *)this + 73),
              (char *)this + 56,
              v16);
    }
    else
    {
      ClusterSize = PathGetClusterSize((unsigned __int16 *)this + 28);
      v14 = (*((_BYTE *)this + 12) & 8) == 0;
      *((_DWORD *)this + 8) = ClusterSize;
      if ( v14 || !*((_DWORD *)this + 5) && (*((_BYTE *)this + 12) & 0x40) != 0 )
        return v5;
      v12 = (*(__int64 (__fastcall **)(_QWORD, char *, _DWORD *, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 73)
                                                                                            + 32LL))(
              *((_QWORD *)this + 73),
              (char *)this + 56,
              v16,
              a3);
    }
  }
  else
  {
    if ( !a3 || PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)this + 28, a3->cFileName) < 0 )
      return v5;
    v12 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _DWORD *, struct _WIN32_FIND_DATAW *, __int64))(**((_QWORD **)this + 73) + 24LL))(
            *((_QWORD *)this + 73),
            pszPathOut,
            v16,
            a3,
            a4);
  }
  if ( v12 == -2147467263 )
    return 0;
  return v12;
}
