/*
 * XREFs of ?GetStartMenuMFUList@CAppEnumerator@@QEAAJPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1308
 * Callers:
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1400 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumStartMenuItem@@QEAA@PEAVCAppEnumerator@@@Z @ 0x1805A0030 (--0CEnumStartMenuItem@@QEAA@PEAVCAppEnumerator@@@Z.c)
 *     ??0CEnumString@@QEAA@PEAVCAppEnumerator@@@Z @ 0x1805A0094 (--0CEnumString@@QEAA@PEAVCAppEnumerator@@@Z.c)
 */

__int64 __fastcall CAppEnumerator::GetStartMenuMFUList(
        CAppEnumerator *this,
        struct IEnumStartMenuItem **a2,
        struct IEnumString **a3,
        struct _FILETIME *a4)
{
  CEnumStartMenuItem *v8; // rax
  CEnumStartMenuItem *started; // rdi
  CEnumStartMenuItem *v10; // rbx
  CEnumString *v11; // rax
  unsigned int v12; // esi
  __int64 (__fastcall ***v13)(_QWORD, char *); // r14
  char v15; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v8 = (CEnumStartMenuItem *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    started = CEnumStartMenuItem::CEnumStartMenuItem(v8, this);
  else
    started = 0LL;
  v10 = started;
  if ( !started )
    goto LABEL_10;
  v11 = (CEnumString *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v11 = CEnumString::CEnumString(v11, this);
  if ( v11 )
  {
    *a2 = started;
    v12 = 0;
    *a3 = (struct IEnumString *)v11;
    v10 = 0LL;
    v13 = (__int64 (__fastcall ***)(_QWORD, char *))*((_QWORD *)this + 9);
    if ( !v13 )
      return v12;
    *a4 = *(struct _FILETIME *)(**v13)(v13, &v15);
  }
  else
  {
LABEL_10:
    v12 = -2147024882;
  }
  if ( v10 )
    (*(void (__fastcall **)(CEnumStartMenuItem *))(*(_QWORD *)v10 + 16LL))(v10);
  return v12;
}
