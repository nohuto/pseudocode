/*
 * XREFs of ?MoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@@Z @ 0x1805CBA70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ @ 0x1805CC160 (-_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ.c)
 *     ?_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z @ 0x1805CC564 (-_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z.c)
 */

__int64 __fastcall CCellArrayManager::MoveItemUncommitted(CCellArrayManager *a1, __int64 a2, _OWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall *v10)(CCellArrayManager *, __int64, BOOL *, __int64); // rbx
  int v11; // eax
  unsigned int v12; // esi
  BOOL SecuritySet[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = CCellArrayManager::_EnsureWorkingWithTemporaryChanges(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 247LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v6 = CCellArrayManager::_RemoveItemInternal(a1, a2, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 250LL;
    goto LABEL_3;
  }
  v10 = *(__int64 (__fastcall **)(CCellArrayManager *, __int64, BOOL *, __int64))(*(_QWORD *)a1 + 152LL);
  *(_OWORD *)SecuritySet = *a3;
  v11 = v10(a1, a2, SecuritySet, 1LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      257LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v11);
    v6 = (*(__int64 (__fastcall **)(CCellArrayManager *))(*(_QWORD *)a1 + 216LL))(a1);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 258LL;
      goto LABEL_3;
    }
  }
  return v12;
}
