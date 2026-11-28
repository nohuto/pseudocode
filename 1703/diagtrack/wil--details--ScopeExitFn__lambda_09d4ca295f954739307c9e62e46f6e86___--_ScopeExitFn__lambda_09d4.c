/*
 * XREFs of wil::details::ScopeExitFn__lambda_09d4ca295f954739307c9e62e46f6e86___::_ScopeExitFn__lambda_09d4ca295f954739307c9e62e46f6e86___ @ 0x180196FB8
 * Callers:
 *     _Microsoft::Diagnostics::CGetFileInfoActionDef::WriteSingleFileInfoToXML_::_1_::dtor$2 @ 0x180197A67 (_Microsoft--Diagnostics--CGetFileInfoActionDef--WriteSingleFileInfoToXML_--_1_--dtor$2.c)
 * Callees:
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18006DE9C (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_09d4ca295f954739307c9e62e46f6e86___::_ScopeExitFn__lambda_09d4ca295f954739307c9e62e46f6e86___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct _FILE_INFO **v4; // rdx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v4 = *(struct _FILE_INFO ***)a1;
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::COptionalApiHelper::PicFreeFileInfo(
             (Microsoft::Diagnostics::COptionalApiHelper *)&unk_18024C3D0,
             *v4,
             a3,
             a4);
  }
  return result;
}
