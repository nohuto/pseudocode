/*
 * XREFs of ?GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18026F7A0
 * Callers:
 *     <none>
 * Callees:
 *     CreateStoreIcon @ 0x1803BE688 (CreateStoreIcon.c)
 */

__int64 __fastcall CSearchStoreCommand::GetIconAsBitmap(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(a3, a4);
}
