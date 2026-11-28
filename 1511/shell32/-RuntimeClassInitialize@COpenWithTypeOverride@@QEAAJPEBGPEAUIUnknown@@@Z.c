/*
 * XREFs of ?RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x180271F08
 * Callers:
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Z @ 0x18026DB6C (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COpenWithTypeOverride::RuntimeClassInitialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        struct IUnknown *a3)
{
  (*((void (__fastcall **)(LPVOID *, struct IUnknown *))*this + 3))(this, a3);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 5,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
