/*
 * XREFs of OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20____0 @ 0x18044BA20
 * Callers:
 *     _lambda_31669f78604445d4588f0475026d2c35_::operator() @ 0x18044C614 (_lambda_31669f78604445d4588f0475026d2c35_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20___ @ 0x18044B978 (OneCoreDataHelpers--EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20____0(
        ITileViewInformation *viewInfo,
        ITileInfo *TileCallback)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITileInfoEnumerator> tileEnumerator; // [rsp+40h] [rbp+8h] BYREF

  tileEnumerator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileEnumerator);
  v4 = viewInfo->get_AllTiles(viewInfo, (ITileInfoEnumerator **)&tileEnumerator);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20___(
           tileEnumerator.ptr_,
           TileCallback);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 41;
  }
  else
  {
    v6 = 40;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "internal\\shell\\inc\\onecoredatahelpers.h", v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileEnumerator);
  return v5;
}
