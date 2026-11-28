/*
 * XREFs of NtfsLookupOpenReparseEcp @ 0x1C0112F38
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsLookupOpenReparseEcp(struct _ECP_LIST *a1, _IRP *a2, __int64 a3, int a4, _QWORD *a5)
{
  _QWORD *v7; // rcx
  __int64 v9; // rdx
  PECP_LIST EcpList; // [rsp+30h] [rbp+8h] BYREF
  PVOID EcpContext; // [rsp+40h] [rbp+18h] BYREF

  EcpList = a1;
  if ( *(_DWORD *)(a3 + 220) == a4 )
    return *(_QWORD *)(a3 + 224) != 0LL;
  *(_DWORD *)(a3 + 220) = a4;
  *(_QWORD *)(a3 + 224) = 0LL;
  if ( IoGetIrpExtraCreateParameter(a2, &EcpList) < 0 )
    return 0;
  if ( !EcpList )
    return 0;
  if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL) < 0 )
    return 0;
  v7 = *(_QWORD **)EcpContext;
  if ( *(PVOID *)EcpContext == EcpContext )
    return 0;
  while ( 1 )
  {
    if ( *((_DWORD *)v7 + 4) == a4 )
    {
      if ( !a5 )
        break;
      v9 = v7[3] - *a5;
      if ( !v9 )
        v9 = v7[4] - a5[1];
      if ( !v9 )
        break;
    }
    v7 = (_QWORD *)*v7;
    if ( v7 == EcpContext )
      return 0;
  }
  *(_QWORD *)(a3 + 224) = v7;
  return 1;
}
