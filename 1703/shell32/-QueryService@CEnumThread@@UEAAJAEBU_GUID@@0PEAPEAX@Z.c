/*
 * XREFs of ?QueryService@CEnumThread@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803D9AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?QueryInterface@CEnumThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D9A70 (-QueryInterface@CEnumThread@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumThread::QueryService(CEnumThread *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  unsigned int v9; // edi
  CMarshaledInterface *v11; // rcx
  __int64 v12; // rcx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IQueryContinue.Data1;
  v9 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IQueryContinue.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IQueryContinue.Data4;
  if ( !v6 )
    return (unsigned int)CEnumThread::QueryInterface((CEnumThread *)((char *)this - 8), a3, a4);
  v11 = (CEnumThread *)((char *)this + 104);
  if ( *(_QWORD *)v11 )
  {
    *((_QWORD *)this + 14) = 0LL;
    if ( *(_QWORD *)v11 )
      CMarshaledInterface::_Unmarshal(v11, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)this + 14, 1);
  }
  v12 = *((_QWORD *)this + 14);
  if ( v12 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v12 + 24LL))(
                           v12,
                           a2,
                           a3,
                           a4);
  return v9;
}
