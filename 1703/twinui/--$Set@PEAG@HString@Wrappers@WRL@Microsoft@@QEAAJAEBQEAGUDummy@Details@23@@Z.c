/*
 * XREFs of ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180013E04
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180013A6C (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 *     _lambda_40b60a8fb95336d1362271eacefffb61_::operator() @ 0x1801D461C (_lambda_40b60a8fb95336d1362271eacefffb61_--operator().c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802D95A0 (-CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802D9BFC (-CreateJumpListItemForSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1804385AC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180449078 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?CreateHString@SttExperienceManager@@AEAA?AVHString@Wrappers@WRL@Microsoft@@PEAG@Z @ 0x18044D334 (-CreateHString@SttExperienceManager@@AEAA-AVHString@Wrappers@WRL@Microsoft@@PEAG@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180013DC0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
        Microsoft::WRL::Wrappers::HString *this,
        const wchar_t **strRef,
        Microsoft::WRL::Details::Dummy a3)
{
  const wchar_t *v3; // rdx
  HRESULT result; // eax
  unsigned __int64 v5; // rax

  v3 = *strRef;
  result = -2147467261;
  if ( v3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v3[v5] );
    if ( v5 > 0xFFFFFFFF )
      return -2147024362;
    else
      return Microsoft::WRL::Wrappers::HString::Set(this, v3, v5);
  }
  return result;
}
