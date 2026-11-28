/*
 * XREFs of ?MarshalInterface@CMarshalByValue@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1803DA7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMarshalByValue::MarshalInterface(
        CMarshalByValue *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5)
{
  if ( a5 == 3 || !a5 )
    return (*(__int64 (__fastcall **)(CMarshalByValue *, struct IStream *, _QWORD, void *))(*(_QWORD *)this + 88LL))(
             this,
             a2,
             0LL,
             a4);
  else
    return 2147500033LL;
}
