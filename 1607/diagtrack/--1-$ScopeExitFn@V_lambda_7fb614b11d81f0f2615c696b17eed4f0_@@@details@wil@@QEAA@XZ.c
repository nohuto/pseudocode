/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7fb614b11d81f0f2615c696b17eed4f0_@@@details@wil@@QEAA@XZ @ 0x18007E034
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath_::_1_::dtor$2 @ 0x1800570C0 (_Microsoft--Diagnostics--CAppIdMetadata--GetPicProgramIdFromPath_--_1_--dtor$2.c)
 * Callees:
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18003F544 (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_7fb614b11d81f0f2615c696b17eed4f0_>::~ScopeExitFn<_lambda_7fb614b11d81f0f2615c696b17eed4f0_>(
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
             *(struct _FILE_INFO **)(a1 + 8),
             a3,
             a4);
  }
  return result;
}
