/*
 * XREFs of ?GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1802CF8E0
 * Callers:
 *     <none>
 * Callees:
 *     CreateStoreIcon @ 0x1803CD7F8 (CreateStoreIcon.c)
 */

__int64 __fastcall CSearchStoreCommand::GetIconAsBitmap(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(a3, a4);
}
