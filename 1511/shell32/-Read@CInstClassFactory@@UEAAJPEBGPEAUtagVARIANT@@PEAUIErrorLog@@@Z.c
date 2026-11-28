/*
 * XREFs of ?Read@CInstClassFactory@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180590D30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CInstClassFactory::Read(
        CInstClassFactory *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  if ( StrCmpICW(L"THIS.CLSID", a2) )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(**((_QWORD **)this + 6) + 24LL))(
             *((_QWORD *)this + 6),
             a2,
             a3,
             a4);
  else
    return InitVariantFromBuffer((char *)this + 32, 0x10u, a3);
}
