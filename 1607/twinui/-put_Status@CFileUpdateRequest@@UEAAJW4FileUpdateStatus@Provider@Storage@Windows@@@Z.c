/*
 * XREFs of ?put_Status@CFileUpdateRequest@@UEAAJW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x180480140
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 */

__int64 __fastcall CFileUpdateRequest::put_Status(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Picker_CachedFileUpdater_FileUpdateRequest_SetStatus, a2);
  result = 0LL;
  if ( *(_BYTE *)(a1 + 32) )
    return 2147483662LL;
  *(_DWORD *)(a1 + 96) = a2;
  return result;
}
