/*
 * XREFs of ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x180318158
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x180317FC0 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18031836C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     PathGetClusterSize @ 0x180237A90 (PathGetClusterSize.c)
 */

__int64 __fastcall CShellTreeWalker::_CallCallBacks(
        CShellTreeWalker *this,
        int a2,
        struct _WIN32_FIND_DATAW *a3,
        __int64 a4)
{
  unsigned int v5; // edi
  unsigned int v8; // esi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  int v11; // edx
  int v12; // edx
  unsigned int v13; // eax
  int ClusterSize; // eax
  bool v15; // zf
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v18; // [rsp+34h] [rbp-CCh]
  _BYTE v19[20]; // [rsp+3Ch] [rbp-C4h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 0LL;
  v5 = 0;
  *(_QWORD *)v19 = 0LL;
  *(_QWORD *)&v19[8] = 0LL;
  v8 = 0;
  v17 = *((_DWORD *)this + 6);
  v9 = *((_DWORD *)this + 7);
  v10 = *((_DWORD *)this + 5);
  v18 = __PAIR64__(v10, v9);
  *(_OWORD *)&v19[4] = *(_OWORD *)((char *)this + 40);
  *(_DWORD *)v19 = *((_DWORD *)this + 8);
  v11 = a2 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 && (*((_BYTE *)this + 12) & 0x10) != 0 && (v10 || (*((_BYTE *)this + 12) & 0x40) == 0) )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, char *, int *))(**((_QWORD **)this + 73) + 40LL))(
                *((_QWORD *)this + 73),
                (char *)this + 56,
                &v17);
LABEL_15:
        v8 = v13;
      }
    }
    else
    {
      ClusterSize = PathGetClusterSize((unsigned __int16 *)this + 28);
      v15 = (*((_BYTE *)this + 12) & 8) == 0;
      *((_DWORD *)this + 8) = ClusterSize;
      if ( !v15 && (*((_DWORD *)this + 5) || (*((_BYTE *)this + 12) & 0x40) == 0) )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, char *, int *, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 73)
                                                                                           + 32LL))(
                *((_QWORD *)this + 73),
                (char *)this + 56,
                &v17,
                a3);
        goto LABEL_15;
      }
    }
  }
  else if ( a3 && PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)this + 28, a3->cFileName) >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, int *, struct _WIN32_FIND_DATAW *, __int64))(**((_QWORD **)this + 73)
                                                                                                 + 24LL))(
            *((_QWORD *)this + 73),
            pszPathOut,
            &v17,
            a3,
            a4);
    goto LABEL_15;
  }
  if ( v8 != -2147467263 )
    return v8;
  return v5;
}
