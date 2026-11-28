/*
 * XREFs of CTravelLog_CreateInstance @ 0x1800481F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180049710 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049A50 (-QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CTravelLog@@QEAA@XZ @ 0x180049A6C (--0CTravelLog@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelLog_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CTravelLog *v5; // rax
  CTravelLog *v6; // rdi
  HRESULT v7; // ebx
  CTravelLog *v8; // rcx
  __int64 (__fastcall *v9)(CTravelLog *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  void (*v11)(void); // rax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (CTravelLog *)DirectUI::HAllocAndZero((DirectUI *)0x48, (unsigned __int64)a2);
  if ( v5 )
    v6 = CTravelLog::CTravelLog(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180587540, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, &ppv);
    CTravelLog::Release(v6);
    v8 = (CTravelLog *)ppv;
  }
  else
  {
    v8 = 0LL;
    v7 = -2147024882;
    ppv = 0LL;
  }
  if ( v7 >= 0 )
  {
    v9 = **(__int64 (__fastcall ***)(CTravelLog *__hidden, const struct _GUID *, void **))v8;
    if ( v9 == CTravelLog::QueryInterface )
      Interface = CTravelLog::QueryInterface(v8, a2, a3);
    else
      Interface = v9(v8, a2, a3);
    v7 = Interface;
    v11 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
    if ( (char *)v11 == (char *)CTravelLog::Release )
      CTravelLog::Release((CTravelLog *)ppv);
    else
      v11();
  }
  return (unsigned int)v7;
}
