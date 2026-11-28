/*
 * XREFs of ??1CACLHistory@@IEAA@XZ @ 0x1801346E0
 * Callers:
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x1801342D0 (-Release@CACLHistory@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CACLHistory::~CACLHistory(CACLHistory *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  struct _DSA *v4; // rcx
  void *v5; // rcx

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CACLHistory::`vftable';
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, CACLHistory::_FreeAlternateDataItem, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 4) = 0LL;
  }
}
