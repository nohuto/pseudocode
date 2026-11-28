/*
 * XREFs of sub_18049E7A0 @ 0x18049E7A0
 * Callers:
 *     sub_18049DC00 @ 0x18049DC00 (sub_18049DC00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049E410 @ 0x18049E410 (sub_18049E410.c)
 *     sub_18049ED40 @ 0x18049ED40 (sub_18049ED40.c)
 *     sub_18049EDC8 @ 0x18049EDC8 (sub_18049EDC8.c)
 */

__int64 __fastcall sub_18049E7A0(IUnknown *punkSite)
{
  HRESULT Instance; // ebx
  IUnknown **v3; // r14

  if ( sub_180113F18(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         (const WCHAR *)L"RPCTimeout",
         (char *)&punkSite[10].__vftable + 4) < 0 )
    HIDWORD(punkSite[10].__vftable) = 5000;
  if ( sub_180113F18(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         (const WCHAR *)L"TypeAheadFirstBatchTimeout",
         &punkSite[11]) < 0 )
    LODWORD(punkSite[11].__vftable) = 500;
  sub_1800C57DC((__int64)&punkSite[15]);
  punkSite[16].__vftable = (IUnknown_vtbl *)-1LL;
  punkSite[17].__vftable = (IUnknown_vtbl *)-1LL;
  sub_1800C57DC((__int64)&punkSite[12]);
  punkSite[13].__vftable = (IUnknown_vtbl *)-1LL;
  punkSite[14].__vftable = (IUnknown_vtbl *)-1LL;
  Instance = sub_18049EDC8(&punkSite[12], &punkSite[15]);
  if ( Instance < 0
    || (v3 = (IUnknown **)&punkSite[9],
        sub_180008184((__int64 *)&punkSite[9]),
        Instance = CoCreateInstance(&stru_1806A64B0, 0LL, 1u, &stru_1806CFA10, (LPVOID *)&punkSite[9].__vftable),
        Instance < 0)
    || (Instance = IUnknown_SetSite(*v3, punkSite), Instance < 0)
    || (Instance = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, IUnknown *))(*v3)->__vftable[3].Release)(
                     *v3,
                     punkSite + 5,
                     punkSite + 10),
        Instance < 0) )
  {
    sub_18049E410((__int64)&punkSite[6]);
  }
  else
  {
    sub_18049ED40(punkSite, 12621LL);
  }
  return (unsigned int)Instance;
}
