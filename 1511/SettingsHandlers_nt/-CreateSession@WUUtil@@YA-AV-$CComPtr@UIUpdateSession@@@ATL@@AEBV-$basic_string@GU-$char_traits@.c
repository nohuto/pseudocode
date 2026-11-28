/*
 * XREFs of ?CreateSession@WUUtil@@YA?AV?$CComPtr@UIUpdateSession@@@ATL@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802322A0
 * Callers:
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180229C74 (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x18022A144 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x180232264 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall WUUtil::CreateSession(LPVOID *a1, const OLECHAR *a2)
{
  HRESULT Instance; // eax
  int v5; // eax
  BSTR bstrString; // [rsp+58h] [rbp+10h] BYREF

  *a1 = 0LL;
  Instance = CoCreateInstance(
               &GUID_4cb43d7f_7eee_4906_8698_60da1c38f2fe,
               0LL,
               1u,
               &GUID_816858a4_260d_4260_933a_2585f1abc76b,
               a1);
  THROW_HR_IF_FAILED(Instance);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const OLECHAR **)a2;
  ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrString, a2);
  v5 = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)*a1 + 64LL))(*a1, bstrString);
  THROW_HR_IF_FAILED(v5);
  SysFreeString(bstrString);
  return a1;
}
