/*
 * XREFs of ?_GetSQMFolderClass@CDefView@@AEAAKU_GUID@@@Z @ 0x1801CFC08
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x18003FD14 (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetSQMFolderClass(CDefView *this, struct _GUID *a2)
{
  __int64 result; // rax
  int v4; // ecx
  __int64 *i; // r8
  __int64 v6; // rdx

  result = 0LL;
  if ( (dword_1805F2348 & 1) == 0 )
  {
    dword_1805F2358 = 1;
    dword_1805F2348 |= 1u;
    qword_1805F2350[0] = (__int64)&FOLDERTYPEID_Documents;
    qword_1805F2360 = (__int64)&FOLDERTYPEID_Pictures;
    qword_1805F2370 = (__int64)&FOLDERTYPEID_Music;
    qword_1805F2380 = (__int64)&FOLDERTYPEID_UserFiles;
    dword_1805F2368 = 2;
    dword_1805F2378 = 3;
    dword_1805F2388 = 4;
  }
  v4 = 0;
  for ( i = qword_1805F2350; ; i += 2 )
  {
    v6 = *(_QWORD *)*i - *(_QWORD *)&a2->Data1;
    if ( !v6 )
      v6 = *(_QWORD *)(*i + 8) - *(_QWORD *)a2->Data4;
    if ( !v6 )
      break;
    if ( (unsigned int)++v4 >= 4 )
      return result;
  }
  return LODWORD(qword_1805F2350[2 * v4 + 1]);
}
