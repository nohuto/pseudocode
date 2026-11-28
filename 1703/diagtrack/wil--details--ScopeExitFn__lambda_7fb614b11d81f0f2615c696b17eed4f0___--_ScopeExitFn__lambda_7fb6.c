/*
 * XREFs of wil::details::ScopeExitFn__lambda_7fb614b11d81f0f2615c696b17eed4f0___::_ScopeExitFn__lambda_7fb614b11d81f0f2615c696b17eed4f0___ @ 0x1800CBDA4
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath_::_1_::dtor$2 @ 0x18008E9A8 (_Microsoft--Diagnostics--CAppIdMetadata--GetPicProgramIdFromPath_--_1_--dtor$2.c)
 * Callees:
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18006DE9C (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_7fb614b11d81f0f2615c696b17eed4f0___::_ScopeExitFn__lambda_7fb614b11d81f0f2615c696b17eed4f0___(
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
