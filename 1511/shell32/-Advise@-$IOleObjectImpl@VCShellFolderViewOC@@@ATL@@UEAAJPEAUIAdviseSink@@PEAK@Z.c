/*
 * XREFs of ?Advise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x1804BA160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::Advise(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rdi
  HRESULT result; // eax

  if ( a1 )
    v5 = a1 - 264;
  else
    v5 = 0LL;
  v6 = (_QWORD *)(v5 + 88);
  if ( *(_QWORD *)(v5 + 88) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 24LL))(*v6, a2, a3);
  result = CreateOleAdviseHolder((LPOLEADVISEHOLDER *)(v5 + 88));
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 24LL))(*v6, a2, a3);
  return result;
}
