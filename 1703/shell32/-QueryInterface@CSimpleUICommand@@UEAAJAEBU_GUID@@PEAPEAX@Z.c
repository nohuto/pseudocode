/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180215B10
 * Callers:
 *     ?QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113F40 (-QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleUICommand::QueryInterface(CSimpleUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805004E0, a2, a3);
}
