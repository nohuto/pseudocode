/*
 * XREFs of ?Advise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x18043DBA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::Advise(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  HRESULT result; // eax

  v3 = a1 - 200;
  if ( !a1 )
    v3 = 64LL;
  if ( *(_QWORD *)(v3 + 24) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v3 + 24) + 24LL))(
             *(_QWORD *)(v3 + 24),
             a2,
             a3);
  result = CreateOleAdviseHolder((LPOLEADVISEHOLDER *)(v3 + 24));
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v3 + 24) + 24LL))(
             *(_QWORD *)(v3 + 24),
             a2,
             a3);
  return result;
}
