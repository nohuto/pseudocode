/*
 * XREFs of ?QueryService@CScopeDialog@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18018AEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeDialog::QueryService(
        CScopeDialog *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  v4 = -2147467259;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( !v5 )
    return (unsigned int)QISearch((char *)this - 16, &stru_1804FFFF0, a3, a4);
  return v4;
}
