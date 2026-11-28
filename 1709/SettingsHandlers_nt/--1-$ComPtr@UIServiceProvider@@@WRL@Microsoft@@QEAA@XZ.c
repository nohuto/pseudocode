/*
 * XREFs of ??1?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18004A9A0
 * Callers:
 *     _SystemSettings::DataModel::GetImmersiveShellComponentInterface_::_1_::dtor$0 @ 0x180044CFA (_SystemSettings--DataModel--GetImmersiveShellComponentInterface_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::GetValue_::_1_::dtor$1 @ 0x180044DFF (_SystemSettings--ShellMode--ShellModeToggle--GetValue_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IServiceProvider>::~ComPtr<IServiceProvider>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
