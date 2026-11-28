/*
 * XREFs of ?UnmarshalInterface@CMarshalByValue@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DB450
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMarshalByValue::UnmarshalInterface(
        CMarshalByValue *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(CMarshalByValue *, struct IStream *))(*(_QWORD *)this + 80LL))(this, a2);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(CMarshalByValue *, const struct _GUID *, void **))this)(this, a3, a4);
  return result;
}
