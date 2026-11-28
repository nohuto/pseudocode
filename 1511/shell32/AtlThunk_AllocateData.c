/*
 * XREFs of AtlThunk_AllocateData @ 0x180531CF0
 * Callers:
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x1804BA7E8 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@P.c)
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE3A0 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_180531938 @ 0x180531938 (sub_180531938.c)
 *     ?__AllocStdCallThunk_cmn@@YAPEAXXZ @ 0x180531BC0 (-__AllocStdCallThunk_cmn@@YAPEAXXZ.c)
 */

AtlThunkData_t *__stdcall AtlThunk_AllocateData()
{
  HANDLE ProcessHeap; // rax
  _QWORD *v1; // rbx
  __int64 (__fastcall *v3)(_QWORD); // rax
  PSLIST_ENTRY v4; // rax
  HANDLE v5; // rax

  ProcessHeap = GetProcessHeap();
  v1 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( !v1 )
    return 0LL;
  v3 = (__int64 (__fastcall *)(_QWORD))sub_180531938();
  *(_DWORD *)v1 = v3 == 0LL;
  if ( v3 )
    v4 = (PSLIST_ENTRY)v3(v3);
  else
    v4 = __AllocStdCallThunk_cmn();
  v1[1] = v4;
  if ( !v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v1);
    return 0LL;
  }
  return (AtlThunkData_t *)v1;
}
