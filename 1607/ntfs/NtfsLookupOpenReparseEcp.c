/*
 * XREFs of NtfsLookupOpenReparseEcp @ 0x1C0109A78
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsIsReparseRequired @ 0x1C018A770 (NtfsIsReparseRequired.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsLookupOpenReparseEcp(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  _QWORD *i; // rcx
  __int64 v9; // rdx
  PVOID EcpContext; // [rsp+20h] [rbp-18h] BYREF
  PECP_LIST EcpList; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 204) == a3 )
    return *(_QWORD *)(a2 + 208) != 0LL;
  *(_DWORD *)(a2 + 204) = a3;
  *(_QWORD *)(a2 + 208) = 0LL;
  if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 72), &EcpList) >= 0
    && EcpList
    && FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL) >= 0 )
  {
    for ( i = *(_QWORD **)EcpContext; i != EcpContext; i = (_QWORD *)*i )
    {
      if ( *((_DWORD *)i + 4) == a3 )
      {
        if ( !a4 )
          goto LABEL_9;
        v9 = i[3] - *a4;
        if ( !v9 )
          v9 = i[4] - a4[1];
        if ( !v9 )
        {
LABEL_9:
          *(_QWORD *)(a2 + 208) = i;
          return 1;
        }
      }
    }
  }
  return 0;
}
