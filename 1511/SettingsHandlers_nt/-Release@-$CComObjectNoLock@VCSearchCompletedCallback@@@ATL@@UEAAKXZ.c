/*
 * XREFs of ?Release@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ @ 0x1802331F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180232B38 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

__int64 __fastcall ATL::CComObjectNoLock<CSearchCompletedCallback>::Release(volatile signed __int32 *a1, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement(a1 + 2);
  if ( !v3 && a1 )
  {
    *((_DWORD *)a1 + 2) = -1073741823;
    *(_QWORD *)a1 = &ATL::CComObjectNoLock<CSearchCompletedCallback>::`vftable';
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(
      (__int64)(a1 + 8),
      a2);
    operator delete((void *)a1);
  }
  return v3;
}
