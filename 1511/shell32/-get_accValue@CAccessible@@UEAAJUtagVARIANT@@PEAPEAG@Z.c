/*
 * XREFs of ?get_accValue@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18054FB70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAccessible::get_accValue(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  __int64 v4; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v6)(__int64, BOOL *, unsigned __int16 **); // rbx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 1 )
  {
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
    {
      pRecInfo = a2->pRecInfo;
      v6 = *(__int64 (__fastcall **)(__int64, BOOL *, unsigned __int16 **))(*(_QWORD *)v4 + 88LL);
      *(_OWORD *)SecuritySet = *(_OWORD *)&a2->vt;
      v8 = pRecInfo;
      return v6(v4, SecuritySet, a3);
    }
  }
  else if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 || ((*((_DWORD *)this + 32) >> 1) & 7) == 4 )
  {
    return 1LL;
  }
  return 2147614723LL;
}
