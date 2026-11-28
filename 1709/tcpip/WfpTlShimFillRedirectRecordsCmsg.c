/*
 * XREFs of WfpTlShimFillRedirectRecordsCmsg @ 0x1C014618C
 * Callers:
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C0148C84 (IppInspectFillRedirectRecordsCmsg.c)
 * Callees:
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C014D244 (AleRedirectRecordsSerializeToBuffer.c)
 */

__int64 __fastcall WfpTlShimFillRedirectRecordsCmsg(__int64 a1, NET_BUFFER_LIST *a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // eax
  UINT64 context; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h] BYREF

  if ( FwpsNetBufferListRetrieveContext0(a2, 5uLL, 0, 0, &context) != -1073741275 )
  {
    if ( AleRedirectRecordsSerializeToBuffer(context, *a3, (unsigned int)*a4, &v9) )
      return 3221225473LL;
    v7 = v9;
    *a3 += v9;
    *a4 -= v7;
  }
  return 0LL;
}
