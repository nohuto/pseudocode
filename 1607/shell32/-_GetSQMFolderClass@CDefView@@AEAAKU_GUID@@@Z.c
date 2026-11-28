/*
 * XREFs of ?_GetSQMFolderClass@CDefView@@AEAAKU_GUID@@@Z @ 0x18028B964
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800B202C (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetSQMFolderClass(CDefView *this, struct _GUID *a2)
{
  unsigned int v2; // ecx
  int v4; // edx
  __int64 *i; // r8
  __int64 v6; // rax

  v2 = 0;
  if ( (dword_1806C0E28 & 1) == 0 )
  {
    dword_1806C0E38 = 1;
    dword_1806C0E28 |= 1u;
    qword_1806C0E30[0] = (__int64)&FOLDERTYPEID_Documents;
    qword_1806C0E40 = (__int64)&FOLDERTYPEID_Pictures;
    qword_1806C0E50 = (__int64)&FOLDERTYPEID_Music;
    qword_1806C0E60 = (__int64)&FOLDERTYPEID_UserFiles;
    dword_1806C0E48 = 2;
    dword_1806C0E58 = 3;
    dword_1806C0E68 = 4;
  }
  v4 = 0;
  for ( i = qword_1806C0E30; ; i += 2 )
  {
    v6 = *(_QWORD *)*i - *(_QWORD *)&a2->Data1;
    if ( !v6 )
      v6 = *(_QWORD *)(*i + 8) - *(_QWORD *)a2->Data4;
    if ( !v6 )
      break;
    if ( (unsigned __int64)++v4 >= 4 )
      return v2;
  }
  return LODWORD(qword_1806C0E30[2 * v4 + 1]);
}
