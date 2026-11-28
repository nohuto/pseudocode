/*
 * XREFs of ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z @ 0x18014D46C
 * Callers:
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D1DC (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x18014D4E8 (--0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z.c)
 */

CNavigationSite *__fastcall CNavigationSite::CNavigationSite(CNavigationSite *this, struct IUnknown *a2)
{
  CNavigationSite *result; // rax

  *(_QWORD *)this = &CProfferService::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  CObjectWithSite::CObjectWithSite((CNavigationSite *)((char *)this + 48), a2);
  *(_QWORD *)this = &CNavigationSite::`vftable'{for `CProfferService'};
  *((_QWORD *)this + 6) = &CNavigationSite::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CNavigationSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 9) = &CNavigationSite::`vftable'{for `IObjectProvider'};
  result = this;
  *((_DWORD *)this + 20) = 1;
  return result;
}
