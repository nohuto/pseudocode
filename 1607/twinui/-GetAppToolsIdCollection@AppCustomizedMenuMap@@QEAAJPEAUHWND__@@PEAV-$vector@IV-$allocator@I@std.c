/*
 * XREFs of ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1803C6AA0
 * Callers:
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x1803A7460 (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allo.c)
 * Callees:
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C0134 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1803C21F0 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803C2814 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x1803C3104 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::GetAppToolsIdCollection(__int64 a1, __int64 a2, __int64 a3)
{
  char **v5; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  try
  {
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v9, (RTL_SRWLOCK *)(a1 + 40));
    v5 = (char **)std::map<HWND__ *,std::vector<unsigned int>>::operator[]((__int64 *)(a1 + 48), &v10);
    std::vector<int>::operator=(a3, v5);
    SRWSharedLock::~SRWSharedLock(&v9);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x641,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v6);
  }
  return 0LL;
}
