/*
 * XREFs of ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1803AF8A0
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1803AF700 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803AFAAC (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathGetClusterSize @ 0x1802E3A04 (PathGetClusterSize.c)
 */

__int64 __fastcall CShellTreeWalker::_CallCallBacks(
        CShellTreeWalker *this,
        int a2,
        struct _WIN32_FIND_DATAW *a3,
        __int64 a4)
{
  unsigned int v5; // edi
  unsigned int v8; // eax
  unsigned int v9; // ecx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // eax
  int ClusterSize; // eax
  bool v14; // zf
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v17; // [rsp+34h] [rbp-CCh]
  _BYTE v18[20]; // [rsp+3Ch] [rbp-C4h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  v17 = 0LL;
  v5 = 0;
  *(_QWORD *)v18 = 0LL;
  *(_QWORD *)&v18[8] = 0LL;
  v16 = *((_DWORD *)this + 6);
  v8 = *((_DWORD *)this + 7);
  v9 = *((_DWORD *)this + 5);
  v17 = __PAIR64__(v9, v8);
  *(_OWORD *)&v18[4] = *(_OWORD *)((char *)this + 40);
  *(_DWORD *)v18 = *((_DWORD *)this + 8);
  v10 = a2 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 || (*((_BYTE *)this + 12) & 0x10) == 0 || !v9 && (*((_BYTE *)this + 12) & 0x40) != 0 )
        return v5;
      v12 = (*(__int64 (__fastcall **)(_QWORD, char *, int *))(**((_QWORD **)this + 73) + 40LL))(
              *((_QWORD *)this + 73),
              (char *)this + 56,
              &v16);
    }
    else
    {
      ClusterSize = PathGetClusterSize((unsigned __int16 *)this + 28);
      v14 = (*((_BYTE *)this + 12) & 8) == 0;
      *((_DWORD *)this + 8) = ClusterSize;
      if ( v14 || !*((_DWORD *)this + 5) && (*((_BYTE *)this + 12) & 0x40) != 0 )
        return v5;
      v12 = (*(__int64 (__fastcall **)(_QWORD, char *, int *, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 73)
                                                                                         + 32LL))(
              *((_QWORD *)this + 73),
              (char *)this + 56,
              &v16,
              a3);
    }
  }
  else
  {
    if ( !a3 || PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)this + 28, a3->cFileName) < 0 )
      return v5;
    v12 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, int *, struct _WIN32_FIND_DATAW *, __int64))(**((_QWORD **)this + 73)
                                                                                                 + 24LL))(
            *((_QWORD *)this + 73),
            pszPathOut,
            &v16,
            a3,
            a4);
  }
  if ( v12 == -2147467263 )
    return 0;
  return v12;
}
