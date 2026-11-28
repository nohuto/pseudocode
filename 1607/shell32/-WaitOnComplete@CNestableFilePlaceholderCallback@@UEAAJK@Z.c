/*
 * XREFs of ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x18040F190
 * Callers:
 *     ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_f26b0417c056da45118334f612bd905b_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_f26b0417c056da45118334f612bd905b_@@@Z @ 0x18040CCF0 (--$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_f26b0417c056da45118334f612bd905b_@@@File.c)
 *     ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_45139b4bf3b6a5576662502842247364_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_45139b4bf3b6a5576662502842247364_@@@Z @ 0x180462B58 (--$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_45139b4bf3b6a5576662502842247364_@@@File.c)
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
