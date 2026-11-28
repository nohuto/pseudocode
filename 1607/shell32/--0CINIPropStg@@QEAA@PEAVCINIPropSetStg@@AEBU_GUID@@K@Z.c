/*
 * XREFs of ??0CINIPropStg@@QEAA@PEAVCINIPropSetStg@@AEBU_GUID@@K@Z @ 0x1801863A4
 * Callers:
 *     ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x1801864B0 (-Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

CINIPropStg *__fastcall CINIPropStg::CINIPropStg(
        CINIPropStg *this,
        struct CINIPropSetStg *a2,
        const struct _GUID *a3,
        int a4)
{
  __int64 v6; // rax

  *((_QWORD *)this + 2) = a2;
  *(_QWORD *)this = &CINIPropStg::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = a3;
  memset_0((char *)this + 56, 0, 0x4EuLL);
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  v6 = *((_QWORD *)this + 2);
  *((_DWORD *)this + 34) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 12) = 2;
  *((_WORD *)this + 16) = 1200;
  return this;
}
