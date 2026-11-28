/*
 * XREFs of ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1800A50D8
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800A4F98 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?_IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x180089124 (-_IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x1800A4D24 (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProgidArray::_EnumValues(CProgidArray *this, char a2, struct IQuerySource *a3)
{
  __int64 v3; // rax
  void *v6; // rcx
  __int64 v7; // rdx
  LPVOID *v8; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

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
          || a2 && !_IsProgidRegistered((StateRepoHelpers *)pv, 0LL)
          || (v7 = *((_QWORD *)this + 1), v7 == *((_QWORD *)this + 3))
          && (int)CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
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
