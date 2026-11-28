/*
 * XREFs of ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D7B8C
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_45139b4bf3b6a5576662502842247364___ @ 0x1803D60D8 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_45.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803D61F0 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_f2.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1803D6CC4 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803D7EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFi_ea_1803D7EB0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFilePlaceholderCallback,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
