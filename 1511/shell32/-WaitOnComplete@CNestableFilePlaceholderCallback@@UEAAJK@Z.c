/*
 * XREFs of ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x1803E9E90
 * Callers:
 *     ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@Z @ 0x1803E75AC (--$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@File.c)
 *     ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@Z @ 0x18045803C (--$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@File.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNestableFilePlaceholderCallback::WaitOnComplete(HANDLE *this, DWORD a2)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = 0;
  v3 = WaitForSingleObject(this[12], a2);
  if ( v3 )
  {
    v2 = -2144927470;
    if ( v3 != 258 )
      return (unsigned int)-2147418113;
  }
  return v2;
}
