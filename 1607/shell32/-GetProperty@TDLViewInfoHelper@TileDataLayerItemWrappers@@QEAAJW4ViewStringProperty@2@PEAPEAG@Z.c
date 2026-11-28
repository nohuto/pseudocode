/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z @ 0x180181BE4
 * Callers:
 *     _lambda_3a0b967607cdea3625a40db59809f140_::operator() @ 0x1801818C4 (_lambda_3a0b967607cdea3625a40db59809f140_--operator().c)
 *     _lambda_7f957c3c998e5e2e63c0c40bd704a24d_::operator() @ 0x180182228 (_lambda_7f957c3c998e5e2e63c0c40bd704a24d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, __int64 a2, PWSTR *a3)
{
  __int64 v4; // rbx
  HRESULT Str; // ebx
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 168);
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  Str = (*(__int64 (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v4 + 48LL))(
          v4,
          L"StartModel_CollectionName",
          &pstm);
  if ( Str >= 0 )
  {
    if ( pstm )
    {
      Str = IStream_ReadStr(pstm, a3);
      if ( Str >= 0 )
        Str = 0;
    }
    else
    {
      Str = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)Str;
}
