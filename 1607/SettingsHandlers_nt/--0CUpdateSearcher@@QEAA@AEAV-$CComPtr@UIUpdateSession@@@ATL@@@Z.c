/*
 * XREFs of ??0CUpdateSearcher@@QEAA@AEAV?$CComPtr@UIUpdateSession@@@ATL@@@Z @ 0x1802A4AC0
 * Callers:
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x18029CD74 (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180265064 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CUpdateSearcher::CUpdateSearcher(__int64 a1, __int64 *a2)
{
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>((_QWORD *)a1, *a2);
  *(_QWORD *)(a1 + 8) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 16));
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  *(_DWORD *)(a1 + 80) = 0;
  return a1;
}
