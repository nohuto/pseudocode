/*
 * XREFs of OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20___ @ 0x18044B978
 * Callers:
 *     OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20____0 @ 0x18044BA20 (OneCoreDataHelpers--EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20____0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_145c1ec32769963f7cd52f66bf13fb20_::operator() @ 0x18044C55C (_lambda_145c1ec32769963f7cd52f66bf13fb20_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20___(
        ITileInfoEnumerator *visualElementEnumerator,
        ITileInfo *TileCallback)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITileInfo> tileInfo; // [rsp+40h] [rbp+8h] BYREF

  tileInfo.ptr_ = 0LL;
  do
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
    if ( visualElementEnumerator->get_Next(visualElementEnumerator, (ITileInfo **)&tileInfo) )
      break;
    v4 = lambda_145c1ec32769963f7cd52f66bf13fb20_::operator()(TileCallback);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1Au, "internal\\shell\\inc\\onecoredatahelpers.h", v4);
      goto LABEL_8;
    }
  }
  while ( v4 != 1 );
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
  return v5;
}
