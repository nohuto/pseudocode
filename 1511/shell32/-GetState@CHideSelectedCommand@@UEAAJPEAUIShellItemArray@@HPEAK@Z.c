/*
 * XREFs of ?GetState@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802DB6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ @ 0x1802DCA30 (-_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ.c)
 */

__int64 __fastcall CHideSelectedCommand::GetState(
        CHideSelectedCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v4; // ebx
  unsigned int v7; // r15d
  bool v8; // r14
  bool v9; // bp
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v12; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+24h] [rbp-54h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0;
  v4 = 0;
  if ( !a2 || CHideSelectedCommand::_InRecycleBin((CHideSelectedCommand *)((char *)this - 16)) )
    goto LABEL_23;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v7 = 0;
  v8 = 1;
  v9 = 1;
  if ( !v12 )
  {
LABEL_19:
    if ( v4 < 0 )
      return (unsigned int)v4;
    if ( v9 )
    {
      if ( v8 )
        *a4 |= 8u;
      return (unsigned int)v4;
    }
LABEL_23:
    *a4 |= 1u;
    return (unsigned int)v4;
  }
  while ( v4 >= 0 )
  {
    if ( v8 || v9 )
    {
      lpVtbl = a2->lpVtbl;
      v14 = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a2, v7, &v14);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 48LL))(v14, 1074266112LL, &v13);
        if ( v4 >= 0 )
        {
          v8 = v8 && (v13 & 0x80000) != 0;
          v9 = v9 && (v13 & 0x40000000) != 0;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      if ( ++v7 < v12 )
        continue;
    }
    goto LABEL_19;
  }
  return (unsigned int)v4;
}
