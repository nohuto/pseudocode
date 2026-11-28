/*
 * XREFs of ?GetState@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026FF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchStoreCommand::GetState(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  return CSimpleUICommand::get_State((CSearchStoreCommand *)((char *)this - 48), a2, a3, (int *)a4);
}
