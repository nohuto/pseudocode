/*
 * XREFs of CTravelLog_CreateInstance @ 0x180118F20
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180119000 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??0CTravelLog@@QEAA@XZ @ 0x18011931C (--0CTravelLog@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTravelLog_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTravelLog *v5; // rax
  CTravelLog *v6; // rbx
  HRESULT v7; // esi
  __int64 (__fastcall ***v8)(void *, __int64, _QWORD *); // rdi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (CTravelLog *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  if ( v5 )
    v6 = CTravelLog::CTravelLog(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1806108D0, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, &ppv);
    CTravelLog::Release(v6);
    v8 = (__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv;
  }
  else
  {
    v8 = 0LL;
    v7 = -2147024882;
    ppv = 0LL;
  }
  if ( v7 >= 0 )
  {
    v7 = (**v8)(v8, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
