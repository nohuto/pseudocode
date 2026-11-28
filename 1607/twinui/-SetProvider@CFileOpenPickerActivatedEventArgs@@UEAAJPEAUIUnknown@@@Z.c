/*
 * XREFs of ?SetProvider@CFileOpenPickerActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x18046A6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::SetProvider(
        CPenWorkspaceExperienceManager **this,
        struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 7, (CPenWorkspaceExperienceManager *)a2);
  return 0LL;
}
