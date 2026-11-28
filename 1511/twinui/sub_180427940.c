/*
 * XREFs of sub_180427940 @ 0x180427940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180427940(__int64 a1, const GUID *a2, IID *a3, void **a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - 0x4C7ED0067B0B9BCALL;
  if ( *(_QWORD *)&a2->Data1 == 0x4C7ED0067B0B9BCALL )
    v4 = *(_QWORD *)a2->Data4 - 0x44764A1CCD9F758DLL;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)(a1 - 72), a2, a3, a4);
  else
    return sub_180424F04(a1 - 96, a3, a4);
}
