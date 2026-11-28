/*
 * XREFs of ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A9ED0
 * Callers:
 *     ?EnumObjects@CTasksFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803A9FC0 (-EnumObjects@CTasksFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CEnumIDListBase@@UEAAKXZ @ 0x18014C820 (-Release@CEnumIDListBase@@UEAAKXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803AA5F4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 */

__int64 __fastcall CAppletAndTaskEnum::CreateInstance(
        unsigned int a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CAppletAndTaskEnum *v8; // rax
  CAppletAndTaskEnum *v9; // rbx
  HRESULT v10; // edi

  *ppv = 0LL;
  v8 = (CAppletAndTaskEnum *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_DWORD *)v8 + 6) = 1;
    *(_QWORD *)v8 = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
    *((_BYTE *)v8 + 72) = 0;
    *((_QWORD *)v8 + 10) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = CAppletAndTaskEnum::Init(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &`CEnumIDListBase::QueryInterface'::`2'::qit, &GUID_000214f2_0000_0000_c000_000000000046, ppv);
    CEnumIDListBase::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
