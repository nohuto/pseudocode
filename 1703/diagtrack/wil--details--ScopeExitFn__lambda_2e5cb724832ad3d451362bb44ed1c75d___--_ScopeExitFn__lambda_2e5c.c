/*
 * XREFs of wil::details::ScopeExitFn__lambda_2e5cb724832ad3d451362bb44ed1c75d___::_ScopeExitFn__lambda_2e5cb724832ad3d451362bb44ed1c75d___ @ 0x180139B04
 * Callers:
 *     _Microsoft::Diagnostics::CPicFileInfoFilterDef::IsSatisfied_::_1_::dtor$4 @ 0x18013B0EF (_Microsoft--Diagnostics--CPicFileInfoFilterDef--IsSatisfied_--_1_--dtor$4.c)
 * Callees:
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18006DE9C (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2e5cb724832ad3d451362bb44ed1c75d___::_ScopeExitFn__lambda_2e5cb724832ad3d451362bb44ed1c75d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return Microsoft::Diagnostics::COptionalApiHelper::PicFreeFileInfo(
             *(Microsoft::Diagnostics::COptionalApiHelper **)a1,
             **(struct _FILE_INFO ***)(a1 + 8),
             a3,
             a4);
  }
  return result;
}
