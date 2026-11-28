/*
 * XREFs of ?Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804F0850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x1804F09D0 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 */

__int64 __fastcall CSHAccessibleBase::Invoke(
        CSHAccessibleBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  __int64 result; // rax

  result = CSHAccessibleBase::_EnsureTypeInfo(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, CSHAccessibleBase *, _QWORD, _QWORD, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(**((_QWORD **)this + 4) + 88LL))(
             *((_QWORD *)this + 4),
             this,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
