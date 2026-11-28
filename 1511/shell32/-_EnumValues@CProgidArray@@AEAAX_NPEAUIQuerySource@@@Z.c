/*
 * XREFs of ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1800335DC
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18003349C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x180033420 (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 *     sub_1800D9454 @ 0x1800D9454 (sub_1800D9454.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CProgidArray::_EnumValues(CProgidArray *this, char a2, struct IQuerySource *a3)
{
  __int64 v3; // rax
  void *v6; // rcx
  __int64 v7; // rdx
  LPVOID *v8; // rdx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v3 = *(_QWORD *)a3;
  v10 = 0LL;
  if ( (*(int (__fastcall **)(struct IQuerySource *, __int64 *))(v3 + 24))(a3, &v10) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &pv) )
    {
      v6 = pv;
      if ( *(_WORD *)pv )
      {
        if ( CProgidArray::Find(this, (const unsigned __int16 *)pv)
          || a2 && !(unsigned __int8)sub_1800D9454((LPCWSTR)pv)
          || (v7 = *((_QWORD *)this + 1), v7 == *((_QWORD *)this + 3))
          && (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                    (__int64)this,
                    v7 + 1) < 0 )
        {
          v6 = pv;
        }
        else
        {
          v8 = (LPVOID *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
          if ( v8 )
            *v8 = pv;
          v6 = 0LL;
          pv = 0LL;
        }
      }
      CoTaskMemFree(v6);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
}
