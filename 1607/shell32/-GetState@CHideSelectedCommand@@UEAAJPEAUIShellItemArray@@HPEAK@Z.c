/*
 * XREFs of ?GetState@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180342AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ @ 0x180343D14 (-_InRecycleBin@CHideSelectedCommand@@AEAA_NXZ.c)
 */

__int64 __fastcall CHideSelectedCommand::GetState(
        CHideSelectedCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v4; // edi
  unsigned int v7; // r14d
  bool v8; // bp
  bool v9; // si
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v12; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-44h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0;
  v4 = 0;
  if ( !a2 || CHideSelectedCommand::_InRecycleBin((CHideSelectedCommand *)((char *)this - 16)) )
    goto LABEL_23;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v13);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v7 = 0;
  v8 = 1;
  v9 = 1;
  if ( !v13 )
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
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 48LL))(v14, 1074266112LL, &v12);
        if ( v4 >= 0 )
        {
          v8 = v8 && (v12 & 0x80000) != 0;
          v9 = v9 && (v12 & 0x40000000) != 0;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      if ( ++v7 < v13 )
        continue;
    }
    goto LABEL_19;
  }
  return (unsigned int)v4;
}
