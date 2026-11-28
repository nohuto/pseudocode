/*
 * XREFs of ?SetProvider@CFileOpenPickerActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x1803852F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::SetProvider(
        CFileOpenPickerActivatedEventArgs *this,
        CPenWorkspaceExperienceManager *provider)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((Microsoft::WRL::ComPtr<IUnknown> *)&this->marshaller_, provider);
  return 0LL;
}
