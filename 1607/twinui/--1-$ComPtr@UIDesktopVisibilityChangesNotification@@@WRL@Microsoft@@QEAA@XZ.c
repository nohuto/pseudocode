/*
 * XREFs of ??1?$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180273FF0
 * Callers:
 *     _CImmersiveMode::_RegisterDesktopVisibilitySource_::_1_::dtor$1 @ 0x1801F1F2A (_CImmersiveMode--_RegisterDesktopVisibilitySource_--_1_--dtor$1.c)
 *     __lambda_32debc2fc80ca1e0059f85a00ba9919c_::operator()_::_1_::dtor$0 @ 0x180295FE2 (__lambda_32debc2fc80ca1e0059f85a00ba9919c_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::~ComPtr<IDesktopVisibilityChangesNotification>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::InternalRelease(a1);
}
