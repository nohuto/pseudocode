/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803CBEA4
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803A8B40 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x1803C3104 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 *     ?_Reserve@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1803D0640 (-_Reserve@-$vector@IV-$allocator@I@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v5; // r14
  _QWORD *v6; // rax
  _DWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  _DWORD *v11; // rdx
  _DWORD *v12; // rcx
  unsigned int i; // esi
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = a2;
  try
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v17, (RTL_SRWLOCK *)(a1 + 40));
    v5 = (__int64 *)(a1 + 48);
    v6 = std::map<HWND__ *,std::vector<unsigned int>>::operator[]((__int64 *)(a1 + 48), &v18);
    v6[1] = *v6;
    for ( i = 0; i < (unsigned __int64)((a3[1] - *a3) / 104LL); ++i )
    {
      v7 = (_DWORD *)(*a3 + 104LL * i);
      v8 = std::map<HWND__ *,std::vector<unsigned int>>::operator[](v5, &v18);
      v9 = v8[1];
      if ( (unsigned __int64)v7 >= v9 || *v8 > (unsigned __int64)v7 )
      {
        if ( v9 == v8[2] )
          std::vector<unsigned int>::_Reserve(v8);
        v12 = (_DWORD *)v8[1];
        if ( v12 )
          *v12 = *v7;
      }
      else
      {
        v10 = ((__int64)v7 - *v8) >> 2;
        if ( v9 == v8[2] )
          std::vector<unsigned int>::_Reserve(v8);
        v11 = (_DWORD *)v8[1];
        if ( v11 )
          *v11 = *(_DWORD *)(*v8 + 4 * v10);
      }
      v8[1] += 4LL;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x635,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v14);
  }
  return 0LL;
}
