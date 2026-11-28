/*
 * XREFs of _lambda_cecbc669514e87cfc4f5b8ed51888d54_::operator() @ 0x18018BCBC
 * Callers:
 *     _lambda_193f52e6a41be387c064e0caeb515c8e_::operator() @ 0x180188460 (_lambda_193f52e6a41be387c064e0caeb515c8e_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall lambda_cecbc669514e87cfc4f5b8ed51888d54_::operator()(_DWORD **a1, __int64 a2, IStream **a3)
{
  HRESULT v6; // eax
  HRESULT v7; // esi
  int v8; // eax
  int v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = IStream_Reset(*a3);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56A,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v6);
  *a1[1] = v7;
  if ( (int)*a1[1] >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, IStream *))(**((_QWORD **)*a1 + 21) + 56LL))(
           *((_QWORD *)*a1 + 21),
           a2,
           *a3);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x56D,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v8);
    *a1[1] = v9;
  }
  return *a1[1] >= 0;
}
