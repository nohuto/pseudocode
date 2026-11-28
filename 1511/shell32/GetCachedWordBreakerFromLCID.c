/*
 * XREFs of GetCachedWordBreakerFromLCID @ 0x18050823C
 * Callers:
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x18047DAA4 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     SHBreakText @ 0x180508348 (SHBreakText.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18050811C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 GetCachedWordBreakerFromLCID(const struct _GUID *a1, __int64 a2, int a3, ...)
{
  __int64 v3; // r14
  unsigned int v4; // ebp
  int LanguageResourcePool; // esi
  int v7; // [rsp+80h] [rbp+18h] BYREF
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v10; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  v7 = a3;
  v3 = v10;
  v4 = (unsigned int)a1;
  *(_QWORD *)v10 = 0LL;
  LanguageResourcePool = _GetLanguageResourcePool(a1, (void **)va1);
  if ( LanguageResourcePool >= 0 )
  {
    LanguageResourcePool = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *, int *))(*(_QWORD *)v10 + 24LL))(
                             v10,
                             v4,
                             4LL,
                             260LL,
                             &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                             (__int64 *)va,
                             &v7);
    if ( LanguageResourcePool >= 0 )
    {
      LanguageResourcePool = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v8)(
                               v8,
                               &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                               v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)LanguageResourcePool;
}
