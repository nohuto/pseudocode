/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ad5e69249fc50898c93fc59a1f3bd73f_@@@details@wil@@QEAA@XZ @ 0x1800E605C
 * Callers:
 *     _Microsoft::Diagnostics::CPicFileInfoFilter::IsSatisfied_::_1_::dtor$4 @ 0x1800E7665 (_Microsoft--Diagnostics--CPicFileInfoFilter--IsSatisfied_--_1_--dtor$4.c)
 * Callees:
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18003F544 (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_ad5e69249fc50898c93fc59a1f3bd73f_>::~ScopeExitFn<_lambda_ad5e69249fc50898c93fc59a1f3bd73f_>(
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
