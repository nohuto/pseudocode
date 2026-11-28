/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1c85470d19b9ed52609236f5a201df3d_@@@details@wil@@QEAA@XZ @ 0x18013DE84
 * Callers:
 *     _Microsoft::Diagnostics::CGetFileInfoAction::WriteSingleFileInfoToXML_::_1_::dtor$2 @ 0x18013F32F (_Microsoft--Diagnostics--CGetFileInfoAction--WriteSingleFileInfoToXML_--_1_--dtor$2.c)
 * Callees:
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18003F544 (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_1c85470d19b9ed52609236f5a201df3d_>::~ScopeExitFn<_lambda_1c85470d19b9ed52609236f5a201df3d_>(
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
             (Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40,
             *v4,
             a3,
             a4);
  }
  return result;
}
